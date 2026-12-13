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

int power(int a, int b, int p = P1) {
  int res = 1 % p;
  for (; b; a = 1LL * a * a % p, b /= 2) {
    if (b & 1) res = 1LL * res * a % p;
  }
  return res;
}

void solve() {
  int n;
  std::cin >> n;

  std::string s, t;
  std::cin >> s >> t;
  s = " " + s;
  t = " " + t;

  int cnt = 0, sum = 0;
  for (int i = 1; i < n; i++) {
    sum += s[i] - t[i];
    if (sum == 0) {
      cnt++;
    }
  }

  std::cout << power(2, n - 1) - power(2, cnt) << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}