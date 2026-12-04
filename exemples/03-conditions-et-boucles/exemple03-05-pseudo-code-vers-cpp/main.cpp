// Pseudo-code :
// Variables a, b, r : Entier
// Début
//     Lire(a, b)
//     TANT QUE b ≠ 0 FAIRE
//         r ← a MOD b
//         a ← b
//         b ← r
//     FIN TANT QUE
//     Écrire(a)
// Fin
#include <iostream>

int main()
{
  int a = 0, b = 0;
  std::cin >> a >> b;
  while (b != 0)
  {
    int r = a % b;
    a = b;
    b = r;
  }
  std::cout << "PGCD : " << a << "\n";
}
