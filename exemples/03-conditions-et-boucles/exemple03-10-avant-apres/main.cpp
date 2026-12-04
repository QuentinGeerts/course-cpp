#include <iostream>

int main()
{
  // Avant
  int a = 1, b = 10, x = 0;
  for (int i = a; i <= b; i++)
  {
    if (i % 2 == 0)
    {
      x = x + i;
    }
  }
  std::cout << x << "\n";

  // Après
  int debut = 1, fin = 10;
  int sommePairs = 0;
  for (int i = debut; i <= fin; i++)
  {
    if (i % 2 == 0)
    {
      sommePairs += i;
    }
  }
  std::cout << sommePairs << "\n";
}
