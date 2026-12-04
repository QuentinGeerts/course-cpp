#include <iostream>
#include <string>

template <typename T>
class Boite
{
  T contenu;

public:
  Boite(T valeur) : contenu(valeur) {}
  T lire() const { return contenu; }
};

int main()
{
  Boite<int> b1(42);
  Boite<std::string> b2("Bonjour");

  std::cout << b1.lire() << "\n";
  std::cout << b2.lire() << "\n";
}
