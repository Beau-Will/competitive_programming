#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using i64 = long long;

void solve() {
  int n;
  std::cin >> n;
  
  std::string s;
  std::cin >> s;
  
  std::vector<int> cnt(10);
  for (const auto& c : s) {
    cnt[c ^ 48]++;
  }
  
  auto get = [](int a, int b) {
    return 10 * std::abs(a - b) + (a + b) % 10;
  };
  
  std::vector<i64> res(100);
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10; j++) {
      if (i == j) {
        res[get(i, j)] += 1LL * cnt[i] * (cnt[i] - 1);
      } else {
        res[get(i, j)] += 1LL * cnt[i] * cnt[j];
      }
    }
  }
  i64 ans = *std::max_element(res.begin(), res.end()) / 2;
  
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