#pragma once
class Compte
{
  int solde = 0;

public:
  void deposer(int montant);
  int getSolde() const { return solde; }
};
