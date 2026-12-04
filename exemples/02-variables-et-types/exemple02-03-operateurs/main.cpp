#include <iostream>

int main()
{
  int a = 7, b = 2;

  std::cout << a + b << "\n";   // 9
  std::cout << a / b << "\n";   // 3 !
  std::cout << a % b << "\n";   // 1 (reste)
  std::cout << 7.0 / 2 << "\n"; // 3.5
  std::cout << (a > b) << "\n"; // 1 (vrai)

  a += 3;                 // a = a + 3 : a vaut 10
  a++;                    // a = a + 1 : a vaut 11
  std::cout << a << "\n"; // 11
}
