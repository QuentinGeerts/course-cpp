#include <iostream>
#include "compte.h"

int main()
{
  Compte c;
  c.deposer(100);
  std::cout << c.getSolde() << "\n"; // 100
}
