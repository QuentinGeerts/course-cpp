#include <iostream>

enum class Feu
{
  Rouge,
  Orange,
  Vert
};

int main()
{
  Feu etat = Feu::Orange;

  switch (etat)
  {
  case Feu::Rouge:
    std::cout << "Stop\n";
    break;
  case Feu::Orange:
    std::cout << "Ralentis\n";
    break;
  case Feu::Vert:
    std::cout << "Passe\n";
  }
}
