#include <iostream>
#include <string>

class Chien
{
public:
  std::string nom;
  int age = 0;
  Chien(const std::string &n, int a)
      : nom(n), age(a) {}
};

int main()
{
  Chien rex("Rex", 3);
  std::cout << rex.nom << " a "
            << rex.age << " ans\n";
}
