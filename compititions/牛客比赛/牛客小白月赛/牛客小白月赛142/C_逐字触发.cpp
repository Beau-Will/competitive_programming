#include <iostream>
#include <string>

void solve() {
  int n, k;
  std::cin >> n >> k;
  
  std::string s;
  std::cin >> s;
  
  int cnt = 0;
  bool ok0 = true;
  
  for (const auto& c : s) {
    if (c == '0') {
      ok0 = true;
      cnt = 0;
    } else if (c == '1') {
      ok0 = false;
      cnt++;
    } else if (c == 'C') {
      if (cnt) cnt++;
    } else if (c == 'F') {
      bool tmp = cnt;
      cnt = ok0;
      ok0 = tmp;
    } else {
      ok0 = true;
      cnt++;
    }
    
    if (cnt >= k) {
      std::cout << "Yes\n";
      return;
    }
  }
  
  std::cout << "No\n";
}

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);
  
  int T = 1;
  std::cin >> T;
  
  for (int i = 0; i < T; i++) {
    solve();
  }
  
  return 0;
}