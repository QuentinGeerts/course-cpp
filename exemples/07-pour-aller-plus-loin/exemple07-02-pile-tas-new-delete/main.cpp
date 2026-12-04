#include <iostream>

void exemple()
{
  int a = 10;           // pile
  int *p = new int(42); // tas

  std::cout << a + *p << "\n"; // 52

  delete p;    // on rend la mémoire
  p = nullptr; // bonne pratique
} // fin du bloc : 'a' disparaît

int main()
{
  exemple();
}
