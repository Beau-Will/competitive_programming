#include <iostream>
#include <vector>

using i64 = long long;

void solve() {
  int n;
  i64 K;
  std::cin >> n >> K;
  
  std::vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> a[i];
  
  std::vector<i64> pre1(n + 1), pre2(n + 1), pre3(n + 1);
  for (int i = 1; i <= n; i++) {
    pre1[i] = pre1[i - 1] + a[i];
    pre2[i] = pre2[i - 1] + a[i] * a[i];
    pre3[i] = pre3[i - 1] + a[i] * a[i] * a[i];
  }
  
  auto F = [&](int l, int r) {
    i64 s1 = pre1[r] - pre1[l - 1];
    i64 s2 = pre2[r] - pre2[l - 1];
    i64 s3 = pre3[r] - pre3[l - 1];
    
    return s1 * s3 - s2 * s2;
  };
  
  int ans = 1;
  for (int l = 1, r = 1; r <= n; r++) {
    while (F(l, r) > K) l++;
    ans = std::max(ans, r - l + 1);
  }
  
  std::cout << ans << "\n";
}

int main() {
  std::cin.tie(nullptr) ->  sync_with_stdio(false);
  
  int T = 1;
  std::cin >> T;
  
  for (int i = 0; i < T; i++) {
    solve();
  }
  
  return 0;
}