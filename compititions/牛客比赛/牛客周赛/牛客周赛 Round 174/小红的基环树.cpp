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
  int n, x, y;
  std::cin >> n >> x >> y;

  using Info = std::array<int, 2>;
  std::vector<std::vector<Info>> adj(n + 1);
  for (int i = 0; i < n; i++) {
    int u, v;
    std::cin >> u >> v;

    adj[u].push_back({v, i});
    adj[v].push_back({u, i});
  }

  std::vector<Info> ans(n);

  std::vector<int> par(n + 1), parEdge(n + 1);
  std::vector<int> state(n + 1);
  int a = 0, c = 0, backEdge = -1;
  auto dfs = [&](auto&& self, int u, int p) -> void {
    state[u] = 1;

    for (const auto& [v, id] : adj[u]) {
      if (v == p) continue;

      if (state[v] == 0) {
        par[v] = u;
        parEdge[v] = id;
        ans[id] = {u, v};
        self(self, v, u);
      } else if (state[v] == 1) {
        a = v;
        c = u;
        backEdge = id;
      }
    }

    state[u] = 2;
  };

  dfs(dfs, x, 0);

  std::vector<bool> vis(n + 1);
  vis[a] = true;
  for (int u = c; u != a; u = par[u]) {
    vis[u] = true;
  }

  int b = y;
  while (b != 0 && !vis[b]) {
    b = par[b];
  }

  if (b == 0 || a == b) {
    std::cout << "-1\n";
    return;
  }

  ans[backEdge] = {a, c};
  for (int u = c; u != b; u = par[u]) {
    ans[parEdge[u]] = {u, par[u]};
  }

  for (const auto& [u, v] : ans) {
    std::cout << u << " " << v << "\n";
  }
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}