#include <iostream>
#include <string>

class Animal
{
public:
  std::string nom;
  void manger()
  {
    std::cout << nom << " mange\n";
  }
};
class Chat : public Animal
{
public:
  void miauler()
  {
    std::cout << nom << " : Miaou\n";
  }
};

int main()
{
  Chat felix;
  felix.nom = "Félix";
  felix.manger();  // Félix mange
  felix.miauler(); // Félix : Miaou
}
