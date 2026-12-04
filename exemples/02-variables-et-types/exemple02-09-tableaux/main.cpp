#include <array>
#include <iostream>

int main()
{
  std::array<int, 3> a = {12, 15, 9};
  a[0] = 14;                     // remplace 12 par 14
  std::cout << a[1] << "\n";     // 15
  std::cout << a.size() << "\n"; // 3

  int t[3] = {1, 2, 3}; // style C
}
