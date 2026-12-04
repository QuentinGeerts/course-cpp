#include <iostream>

int main()
{
  int choix = 0;
  do
  {
    std::cout << "Tape 1 à 3 : ";
    std::cin >> choix;
  } while (choix < 1 || choix > 3);

  std::cout << "Choix : " << choix << "\n";
}
