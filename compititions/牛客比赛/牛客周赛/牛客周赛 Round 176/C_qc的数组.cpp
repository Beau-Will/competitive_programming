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
// constexpr double pi = std::numbers::pi; // at least C++20
// constexpr double e = std::numbers::e; // at least C++20
// template<class T = int> constexpr T inf = std::numeric_limits<T>::max() / 2; // at least C++14

void solve() {
  int n, k;
  std::cin >> n >> k;

  std::vector<int> a(n);
  for (auto& ai : a) std::cin >> ai;

  std::map<int, int> map, cnt;
  int last = -1;
  for (int i = 0; i < n; i++) {
    cnt[a[i]]++;
    if (a[i] != last) {
      map[a[i]]++;
      last = a[i];
    }
  }

  for (const auto& [u, v] : map) {
    if (v > k) {
      std::cout << "NO\n";
      return;
    }
  }
  for (const auto& [u, v] : cnt) {
    if (v < k) {
      std::cout << "NO\n";
      return;
    }
  }

  std::cout << "YES\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) {
    solve();
  }

  return 0;
}