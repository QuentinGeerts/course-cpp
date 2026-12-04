#include <iostream>
#include <string>

int main()
{
  char c = 'A';
  std::cout << c << "\n"; // A

  int code = c; // 65
  std::cout << code << "\n";

  char suivant = c + 1; // 'B'
  std::cout << suivant << "\n";

  std::string mot = "A"; // du texte
}
