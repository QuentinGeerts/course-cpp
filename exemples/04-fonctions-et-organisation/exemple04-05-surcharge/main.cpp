#include <iostream>

int maximum(int a, int b)
{
  if (a > b)
  {
    return a;
  }
  return b;
}
double maximum(double a, double b)
{
  if (a > b)
  {
    return a;
  }
  return b;
}

int main()
{
  std::cout << maximum(3, 7) << "\n";
  std::cout << maximum(2.5, 1.5) << "\n";
}
