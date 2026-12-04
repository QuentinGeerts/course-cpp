#include "compte.h"
void Compte::deposer(int montant)
{
  if (montant > 0)
  {
    solde += montant;
  }
}
