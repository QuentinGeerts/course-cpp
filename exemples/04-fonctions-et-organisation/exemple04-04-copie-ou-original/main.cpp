#include <iostream>
#include <string>

void parValeur(int x) { x = 0; }
void parReference(int &x) { x = 0; }

void afficher(const std::string &s)
{
  std::cout << s << "\n";
}

int main()
{
  int n = 5;
  parValeur(n); // n vaut toujours 5
  std::cout << n << "\n";
  parReference(n); // n vaut 0
  std::cout << n << "\n";
}
