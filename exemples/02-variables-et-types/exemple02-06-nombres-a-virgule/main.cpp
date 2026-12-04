#include <iostream>

int main()
{
  double prix = 19.99;
  float pi = 3.14f; // f = float

  double x = 0.1 + 0.2;
  std::cout << x << "\n";          // 0.3
  std::cout << (x == 0.3) << "\n"; // 0 !

  // 0.1 et 0.2 sont arrondis en mémoire :
  // x vaut en fait 0.30000000000000004
}
