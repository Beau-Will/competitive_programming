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

  auto isprime = [](int num) {
    if (num <= 1) return false;
    for (int i = 2; i <= num / i; i++) {
      if (num % i == 0) {
        return false;
      }
    }
    return true;
  };

  int a = 4, b = -1, c = -1;
  for (b = 4; b <= x - 4; b++) {
    if (!isprime(b) && !isprime(x - 4 - b)) {
      c = x - 4 - b;
      std::cout << a << " " << b << " " << c << "\n";
      return;
    }
  }
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}