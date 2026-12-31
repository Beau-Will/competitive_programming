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

struct Trie{
  std::vector<std::vector<int>> next;
  std::vector<int> cnt;
  int siz;

  Trie(int n_ = 200000){
    next.resize(n_ + 1,std::vector<int>(26));
    cnt.resize(n_ + 1);
    siz = 0;
  }

  void insert(const std::string &s){
    int p = 0;
    for(int i = 0; i < s.size(); i++){
      int c = s[i]-'a';
      if(!next[p][c]){
        next[p][c] = ++siz;
      }
      p = next[p][c];
    }
    ++cnt[p];
  }

  int find(const std::string &s){
    int p = 0;
    for(int i = 0; i < s.size(); i++){
      int c = s[i]-'a';
      if(!next[p][c]) return 0;
      p = next[p][c];
    }
    return cnt[p];
  }

  int work(const std::vector<std::string>& s) const {
    int res = 0;

    for (int p = 1; p <= siz; p++) {
      if (!cnt[p]) continue;

      for (const auto& v : next[p]) {
        if (v) res++;
      }
    }

    int max = -1;
    for (const auto& si : s) {
      int p = 0, n = 0;
      for (const auto& c : si) {
        if (cnt[p]) n++;
        p = next[p][c - 'a'];
      }

      if (n == res) {
        max = std::max<int>(max, si.size());
      }
    }

    return max == -1 ? -1 : siz * 2 - max;
  }
};

void solve() {
  int n;
  std::cin >> n;

  std::vector<std::string> s(n);
  for (int i = 0; i < n; i++) {
    std::cin >> s[i];
  }

  int sum = 0;
  for (const auto& si : s) {
    sum += si.size();
  }

  Trie trie(sum);

  for (const auto& si : s) trie.insert(si);

  std::cout << trie.work(s) << "\n";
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