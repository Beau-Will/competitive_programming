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
  int n, m;
  std::cin >> n >> m;

  using Info = std::array<int, 2>;
  std::set<Info> set;
  for (int i = 0; i < m; i++) {
    Info t;
    for (int j = 0; j < 2; j++) {
      std::cin >> t[j];
    }

    if (t[0] > t[1]) std::swap(t[0], t[1]);

    set.insert(t);
  }

  std::cout << set.size() << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}