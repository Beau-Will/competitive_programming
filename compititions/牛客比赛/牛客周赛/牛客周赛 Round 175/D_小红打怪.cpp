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
constexpr i128 inf = 1E36;
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20

void solve() {
  int n, h, w;
  std::cin >> n >> h >> w;

  std::vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> a[i];

  std::vector<int> b(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> b[i];

  auto check = [&](i64 x) {
    i128 sum = 0;
    for (int i = 1; i <= n; i++) {
      if (b[i] > x) continue;
      sum += i128(a[i]) * (((x - b[i]) / (w + 1)) + 1);
    }
    return sum >= h;
  };

  i128 l = 1, r = inf;
  while (l < r) {
    i128 m = (l + r) / 2;
    if (check(m)) {
      r = m;
    } else {
      l = m + 1;
    }
  }

  std::cout << i64(l) << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}