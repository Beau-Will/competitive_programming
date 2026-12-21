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

template<typename T>
struct Fenwick {
  int n;
  std::vector<T> tr;

  Fenwick(int n) : n(n), tr(n + 1, 0) {}

  int lowbit(int x) {
    return x & -x;
  }

  void modify(int x, T c) {
    for (int i = x; i <= n; i += lowbit(i)) tr[i] += c;
  }

  void modify(int l, int r, T c) {
    modify(l, c);
    if (r + 1 <= n) modify(r + 1, -c);
  }

  T query(int x) {
    T res = T();
    for (int i = x; i; i -= lowbit(i)) res += tr[i];
    return res;
  }

  T query(int l, int r) {
    return query(r) - query(l - 1);
  }

  int find_first(T sum) {
    int ans = 0;
    T val = 0;
    for (int i = std::__lg(n); i >= 0; i--) {
      if ((ans | (1 << i)) <= n && val + tr[ans | (1 << i)] < sum) {
        ans |= 1 << i;
        val += tr[ans];
      }
    }
    return ans + 1;
  }

  int find_last(T sum) {
    int ans = 0;
    T val = 0;
    for (int i = std::__lg(n); i >= 0; i--) {
      if ((ans | (1 << i)) <= n && val + tr[ans | (1 << i)] <= sum) {
        ans |= 1 << i;
        val += tr[ans];
      }
    }
    return ans;
  }

};

using BIT = Fenwick<int>;

void solve() {
  int n, m;
  std::cin >> n >> m;

  using Info = std::array<int, 2>;
  std::vector<Info> a(n + 1);
  for (int i = 1; i <= n; i++) {
    int s, l;
    std::cin >> s >> l;

    a[i] = {s, s + l};
  }

  auto b = a;
  std::sort(a.begin() + 1, a.end(), [](const auto& x, const auto& y) {
    return x[0] > y[0];
  });
  std::sort(b.begin() + 1, b.end(), [](const auto& x, const auto& y) {
    return x[1] > y[1];
  });

  BIT bit(m * 2);

  i64 ans = 0;
  for (int i = 1, j = 1; i <= n; i++) {
    int l = a[i][0], r = a[i][1];

    while (j <= n and b[j][1] >= l + m) {
      bit.modify(b[j][0], 1);
      j++;
    }

    ans += bit.query(l + 1, r);
  }

  std::cout << ans << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}