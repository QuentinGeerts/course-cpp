#include <iostream>
#include <string>
int carre(int x)
{
  return x * x;
}
void saluer(std::string nom)
{
  std::cout << "Salut " << nom << "\n";
}

int main()
{
  std::cout << carre(4) << "\n";
  saluer("Léa");
}
