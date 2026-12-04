#include <iostream>

int total = 0; // globale

void ajouter(int n)
{
  int deuxFois = n * 2; // locale
  total += deuxFois;
}
int main()
{
  ajouter(3);
  ajouter(5);
  std::cout << total << "\n";
  // deuxFois n'existe pas ici
}
