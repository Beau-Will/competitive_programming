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
constexpr int inf = inf1;
// constexpr i64 inf = inf2;
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20

void solve() {
  int n, m, y;
  std::cin >> n >> m >> y;

  std::vector<int> p(9);
  for (int i = 1; i <= 8; i++) std::cin >> p[i];

  using Info = std::pair<int, int>;
  std::vector<std::vector<Info>> adj(n + 1);
  for (int i = 0; i < m; i++) {
    int u, v, w;
    std::cin >> u >> v >> w;

    adj[u].push_back({v, w});
    adj[v].push_back({u, w});
  }

  int ans = inf;
  std::vector<bool> vis(9);
  auto bfs = [&]() {
    std::vector<int> dist(n + 1, inf);
    std::queue<int> q;
    q.push(1);
    dist[1] = 0;
    
    while (!q.empty()) {
      auto u = q.front();
      q.pop();

      for (const auto& [v, w] : adj[u]) {
        if (dist[v] != inf || !vis[w]) continue;

        dist[v] = dist[u] + 1;
        q.push(v);
      }
    }
    return dist[n];
  };

  auto dfs = [&](auto&& self, int u, int s) -> void {
    if (s > y) return;
    if (u > 8) {
      ans = std::min(ans, bfs());
      return;
    }

    self(self, u + 1, s);

    vis[u] = true;
    self(self, u + 1, s + p[u]);
    vis[u] = false;
  };

  dfs(dfs, 1, 0);

  std::cout << (ans == inf ? -1 : ans) << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}