#include <iostream>

int main()
{
  int age = 0;
  std::cout << "Âge ? ";
  while (!(std::cin >> age))
  {
    std::cin.clear();            // répare
    std::cin.ignore(1000, '\n'); // vide
    std::cout << "Un nombre ! Âge ? ";
  }
  std::cout << "Âge : " << age << "\n";
}
