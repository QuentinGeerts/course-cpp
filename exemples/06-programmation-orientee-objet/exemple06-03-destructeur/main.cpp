#include <iostream>

class Lampe
{
public:
  Lampe() { std::cout << "Allumée\n"; }
  ~Lampe() { std::cout << "Éteinte\n"; }
};
int main()
{
  std::cout << "Début\n";
  {
    Lampe l;
  } // fin du bloc : ~Lampe() appelé
  std::cout << "Fin\n";
}
