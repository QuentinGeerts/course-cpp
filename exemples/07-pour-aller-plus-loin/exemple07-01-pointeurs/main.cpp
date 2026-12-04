#include <iostream>

int main()
{
  int x = 42;
  int *p = &x; // p contient l'adresse de x

  std::cout << p << "\n";  // 0x7ffd10
  std::cout << *p << "\n"; // 42

  *p = 100;               // modifie x via p
  std::cout << x << "\n"; // 100

  int *vide = nullptr;
}
