#include <iostream>
#include <vector>
#include <string>

using i64 = long long;

constexpr int inf = 2E9;

void solve() {
  int n;
  std::cin >> n;
  
  std::vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> a[i];
  
  std::string ans(n, '0');
  int min1 = inf, min2 = inf;
  for (int i = n ; i >= 1; i--) {
    bool A = (a[i] + i >= min2);
    bool B = (a[i] + i >= min1);
    
    if (A) ans[i - 1] = '1';
    
    if (!A) min1 = std::min(min1, i + a[i]);
    if (!B) min2 = std::min(min2, i - a[i]);
  }
  
  std::cout << ans << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);
  
  int T = 1;
  std::cin >> T;
  
  for (int i = 0; i < T; i++) {
    solve();
  }
  
  return 0;
}