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
  int n, m;
  std::cin >> n >> m;

  std::vector<std::string> A(n);
  for (int i = 0; i < n; i++) {
    std::cin >> A[i];
  }
  std::vector<std::string> B(n);
  for (int i = 0; i < n; i++) {
    std::cin  >> B[i];
  }

  int min = inf, max = -1;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (A[i][j] != B[i][j]) {
        min = std::min(min, i);
        max = std::max(max, i);
      }
    }
  }

  std::cout << max - min + 1 << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}