#include <iostream>
#include <string>

class Chien
{
public:
  std::string nom;
  void aboyer()
  {
    std::cout << nom << " : Wouf !\n";
  }
};

int main()
{
  Chien rex;
  rex.nom = "Rex";
  rex.aboyer();
}
