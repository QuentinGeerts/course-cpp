#include <iostream>
#include <string>

int main()
{
  std::string prenom = "Ada";
  std::string nom = "Lovelace";
  std::string complet = prenom + " " + nom;

  std::cout << complet << "\n";
  std::cout << complet.length() << "\n";
  std::cout << complet[0] << "\n";
}
