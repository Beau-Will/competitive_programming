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
constexpr i64 inf = inf2;
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20

void solve() {
  i64 n, x, y, z;
  std::cin >> n >> x >> y >> z;

  i64 r = std::min(z, n / 5);
  i64 l = std::max<i64>(0, r - 2);
  i64 ans = inf;

  for (i64 c = l; c <= r; c++) {
    i64 rest = n - c * 5;
    i64 b = std::min(y, rest / 3);

    if ((b & 1) ^ (rest & 1)) b--;
    if (b < 0) continue;

    i64 a = (rest - b * 3) >> 1;
    
    if (a <= x) ans = std::min(ans, a + b + c);
  }

  std::cout << (ans ^ inf ? ans : -1) << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}