#include <iostream>
#include <vector>
#include <string>
#include <functional>
#include <algorithm>

struct Top2{
  int max1 = 0, max2 = 0;
  
  void add(int x) {
    if (x >= max1) {
      max2 = max1;
      max1 = x;
    } else {
      max2 = std::max(max2, x);
    }
  }
  
  int sum() {
    return max1 + max2;
  }
};

void solve() {
  int n;
  std::cin >> n;
  
  std::string s;
  std::cin >> s;
  s = " " + s;
  
  std::vector<std::vector<int>> adj(n + 1);
  for (int i = 1; i < n; i++) {
    int u, v;
    std::cin >> u >> v;
    
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  
  std::vector dp(n + 1, std::vector<int>(3));
  int ans = 1;
  std::function<void(int, int)> dfs1 = [&](int u, int p) {
    Top2 cur;
    
    for (const auto& v : adj[u]) {
      if (v == p) continue;
      
      dfs1(v, u);
      if (s[u] == s[v]) cur.add(dp[v][0] + 1);
    }
    
    dp[u][0] = cur.max1;
    dp[u][1] = cur.max2;
    ans = std::max(ans, cur.sum() + 1);
  };
  
  dfs1(1, -1);
  
  std::vector<int> h(n + 1);
  std::function<void(int, int)> dfs2 = [&](int u, int p) {
    h[u] = 1 + std::max(dp[u][0], dp[u][2]);
    
    for (const auto& v : adj[u]) {
      if (v == p) continue;
      
      if (s[u] == s[v]) {
        int t = (dp[v][0] + 1 == dp[u][0] ? dp[u][1] : dp[u][0]);
        dp[v][2] = 1 + std::max(dp[u][2], t);
      }
      
      dfs2(v, u);
    }
  };
  
  dfs2(1, -1);
  
  for (int u = 1; u <= n; u++) {
    Top2 diff;
    int cnt = 0;
    
    for (const auto& v : adj[u]) {
      if (s[u] == s[v]) continue;
      
      diff.add(h[v]);
      cnt++;
    }
    
    if (cnt >= 2) {
      ans = std::max(ans, diff.max1 + (cnt >= 3 ? diff.max2 : 0) + 1);
    }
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