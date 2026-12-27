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
  int n;
  std::cin >> n;

  std::vector<int> a(n);
  for (auto& ai : a) std::cin >> ai;

  std::vector<int> b(n);
  for (auto& bi : b) std::cin >> bi;

  int ans = 0;
  for (int i = 0; i < n; i++) {
    int res = 0;
    for (int j = 0; j < n; j++) {
      if (a[j] == b[j]) res++;
    }

    ans = std::max(ans, res);

    int back = b.back();
    for (int j = n - 1; j > 0; j--) {
      b[j] = b[j - 1];
    }
    b.front() = back;
  }

  std::cout << ans << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}