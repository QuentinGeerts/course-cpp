#include <iostream>

int main()
{
  // Compter de 1 à 5
  for (int i = 1; i <= 5; i++)
  {
    std::cout << i << ' ';
  }
  std::cout << "\n";

  // Diviser par 2 jusqu'à atteindre 1
  int n = 20;
  while (n > 1)
  {
    n = n / 2;
    std::cout << n << ' ';
  }
  std::cout << "\n";
}
