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
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20
// template<class T = int> constexpr T inf = std::numeric_limits<T>::max() / 2; // at least C++14

void solve() {
  int n, q;
  std::cin >> n >> q;

  std::vector<int> c(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> c[i];

  std::vector<std::vector<int>> adj(n + 1);
  for (int i = 1; i < n; i++) {
    int u, v;
    std::cin >> u >> v;

    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  std::vector<std::map<int, int>> cnt(n + 1);
  int ok = 0;

  auto dfs = [&](auto&& self, int u, int p) -> void {
    for (const auto& v : adj[u]) {
      if (v == p) continue;

      if (++cnt[u][c[v]] == 2) {
        ok++;
      }

      self(self, v, u);
    }
  };

  dfs(dfs, 1, -1);
  int root = 1;

  for (int i = 0; i < q; i++) {
    int r;
    std::cin >> r;

    if (--cnt[root][c[r]] == 1) {
      ok--;
    }

    if (++cnt[r][c[root]] == 2) {
      ok++;
    }

    root = r;

    std::cout << (ok == 0 ? "YES" : "NO") << "\n";
  }
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) {
    solve();
  }

  return 0;
}