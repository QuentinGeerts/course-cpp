#include <iostream>
#include <string>

class Animal
{
protected:
  std::string nom;

public:
  Animal(const std::string &n) : nom(n) {}
};
class Chat : public Animal
{
public:
  Chat(const std::string &n) : Animal(n) {}
  void miauler()
  {
    std::cout << nom << " : Miaou\n";
  }
};

int main()
{
  Chat felix("Félix");
  felix.miauler(); // Félix : Miaou
                   // felix.nom = "Tom"; // erreur
}
