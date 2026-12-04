#include <iostream>

int main()
{
  char op = '+';

  switch (op)
  {
  case '+':
    std::cout << "Addition\n";
    break;
  case '-':
    std::cout << "Soustraction\n";
    break;
  default:
    std::cout << "Inconnu\n";
  }
}
