#include <iostream>
#include <string>

struct Point
{
  double x = 0.0;
  double y = 0.0;
};

struct Eleve
{
  std::string nom;
  int age = 0;
  Point position;
};

int main()
{
  Eleve e = {"Léa", 16, {2.5, 4.0}};
  std::cout << e.nom << " : " << e.position.x << "\n";
}
