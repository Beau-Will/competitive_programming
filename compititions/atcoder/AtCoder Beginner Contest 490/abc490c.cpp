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
constexpr std::array<std::array<int, 2>, 4> delta = {{{0, 1}, {0, -1}, {1, 0}, {-1, 0}}};

void solve() {
  int n = 2, m;
  std::cin >> m;

  std::vector<std::string> s(n);
  for (int i = 0; i < n; i++) {
    std::cin >> s[i];
  }

  std::vector dp(m, std::vector<int>(3, -inf));
  dp[0][0] = 0;
  if (s[0][0] == '.') dp[0][1] = 1;
  if (s[1][0] == '.') dp[0][2] = 1;

  for (int i = 1; i < m; i++) {
    dp[i][0] = std::max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
    if (s[0][i] == '.') dp[i][1] = std::max(dp[i - 1][0], dp[i - 1][2]) + 1;
    if (s[1][i] == '.') dp[i][2] = std::max(dp[i - 1][0], dp[i - 1][1]) + 1;
  }

  std::cout << *std::max_element(dp.back().begin(), dp.back().end()) << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}