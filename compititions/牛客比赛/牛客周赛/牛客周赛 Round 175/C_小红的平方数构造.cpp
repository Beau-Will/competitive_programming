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
  i64 l, r;
  std::cin >> l >> r;

  auto check = [](i64 l, i64 r) {
    int cnt = 0;
    for (i64 i = l; i <= r; i++) {
      if (i % 2 == 0) cnt++;
      if (cnt >= 2) return true;
    }
    return false;
  };

  if (check(l, r)) {
    if (l % 2 == 0) {
      std::cout << l << " " << l + 2 << "\n";
    } else {
      std::cout << l + 1 << " " << l + 3 << "\n";
    }
  } else {
    std::cout << "-1\n";
  }
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}