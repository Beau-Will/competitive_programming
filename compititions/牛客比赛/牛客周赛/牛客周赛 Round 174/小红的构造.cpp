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
  int x;
  std::cin >> x;

  using Info = std::array<int, 3>;
  std::vector<Info> map(1000);

  for (int a = 1000; a < 1100; a++) {
    for (int b = 1000; b < 1100; b++) {
      if (a == b) continue;
      for (int c = 1000; c < 1100; c++) {
        if (a == c || b == c) continue;
        int mul = (1LL * a * b * c) % 1000;
        map[mul] = {a, b, c};
      }
    }
  }

  std::cout << map[x][0] << " " << map[x][1] << " " << map[x][2] << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}