#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;
using ld = long double;

constexpr int inf1 = 1E9;
constexpr i64 inf2 = 1E18;
constexpr int P1 = 1E9 + 7, P2 = 998244353;
constexpr double eps = 1E-10;
// constexpr int inf = inf1;
// constexpr i64 inf = inf2;
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20

void solve() {
  int m, W, n;
  std::cin >> m >> W >> n;

  std::vector<int> t(n), r(n);
  for (int i = 0; i < n; i++) {
    std::cin >> t[i] >> r[i];
  }

  std::vector<std::vector<int>> map(m + 1);
  for (int i = 0; i < n; i++) {
    map[r[i]].push_back(t[i]);
  }
  for (int i = 1; i <= m; i++) {
    if (map[i].size()) {
      std::sort(map[i].begin(), map[i].end());
    }
  }

  bool isok = true;
  for (int i = 1; i <= m; i++) {
    if (map[i].size() <= 1) continue;
    if (map[i].back() - map[i].front() > W) {
      isok = false;
      break;
    }
  }

  std::cout << (isok ? "YES" : "NO") << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}