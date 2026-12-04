#include <iostream>

class Compte
{
private:
  double solde = 0;

public:
  void deposer(double montant)
  {
    if (montant > 0)
    {
      solde += montant;
    }
  }
  double getSolde() const { return solde; }
};

int main()
{
  Compte c;
  c.deposer(100); // solde : 100
  std::cout << c.getSolde() << "\n";
}
