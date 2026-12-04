#include <iostream>
#include <string>
int main()
{
  std::string prenom;
  int age = 0;
  std::cout << "Prénom ? ";
  std::cin >> prenom;
  std::cout << "Âge ? ";
  std::cin >> age;
  std::cout << "Salut " << prenom
            << ", " << age << " ans !\n";
}
