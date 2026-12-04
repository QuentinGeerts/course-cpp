#include <iostream>

int main()
{
  int age = 20;
  bool majeur = age >= 18;         // true
  bool ado = age > 12 && age < 18; // false

  std::cout << majeur << "\n"; // 1
  std::cout << std::boolalpha;
  std::cout << majeur << "\n"; // true
  std::cout << ado << "\n";    // false
}
