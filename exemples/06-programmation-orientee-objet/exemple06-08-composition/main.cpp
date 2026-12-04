#include <iostream>

class Moteur
{
public:
  void lancer() { std::cout << "Vroum\n"; }
};
class Voiture
{
  Moteur moteur; // Voiture A UN Moteur
public:
  void rouler()
  {
    moteur.lancer();
    std::cout << "En route\n";
  }
};

int main()
{
  Voiture v;
  v.rouler(); // Vroum, En route
}
