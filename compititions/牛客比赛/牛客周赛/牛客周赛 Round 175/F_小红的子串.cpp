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
  int n, k;
  std::cin >> n >> k;

  std::string s;
  std::cin >> s;
  s = " " + s;
  
  std::vector<int> pre(n + 1);
  for (int i = 1; i <= n; i++) {
    pre[i] = pre[i - 1] ^ (s[i] == '0');
  }

  int ans = n;
  std::vector<int> cnt(2);

  for (int l, r = 0; r <= n; r++) {
    cnt[pre[r]]++;

    if (r < k) continue;

    l = r - k;
    
    if (l == 0) {
      ans = std::min(ans, cnt[1]);
    } else if (r == n) {
      ans = std::min(ans, cnt[pre[n] ^ 1]);
    } else {
      ans = std::min({ans, cnt[0], cnt[1]});
    }

    cnt[pre[l]]--;
  }

  std::cout << ans << "\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);

  int T = 1;
  // std::cin >> T; // multi cases

  for (int i = 1; i <= T; i++) solve();
}