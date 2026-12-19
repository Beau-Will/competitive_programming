#include <iostream>
#include <cstdlib>

int main() {
  std::cin.tie(nullptr) -> sync_with_stdio(false);
  
  int n, m;
  std::cin >> n >> m;
  
  auto [q, r] = std::div(n, m);
  std::cout << q * m + 1LL * r * r << "\n";
  
  return 0;
}