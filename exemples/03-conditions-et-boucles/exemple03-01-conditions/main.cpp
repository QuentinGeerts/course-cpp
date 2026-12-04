#include <iostream>

int main()
{
  int note = 14;

  if (note >= 16)
  {
    std::cout << "Très bien\n";
  }
  else if (note >= 10)
  {
    std::cout << "Admis\n";
  }
  else
  {
    std::cout << "Recalé\n";
  }
}
