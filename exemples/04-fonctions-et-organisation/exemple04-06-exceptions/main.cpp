#include <iostream>
#include <stdexcept>
double diviser(double a, double b)
{
  if (b == 0)
  {
    throw std::invalid_argument(
        "division par zéro");
  }
  return a / b;
}

int main()
{
  try
  {
    std::cout << diviser(1, 0) << "\n";
  }
  catch (const std::exception &e)
  {
    std::cout << "Erreur : " << e.what() << "\n";
  }
}
