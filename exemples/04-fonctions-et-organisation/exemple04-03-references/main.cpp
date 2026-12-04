#include <iostream>
void doubler(int &n)
{
  n = n * 2;
}

int main()
{
  int x = 5;
  int &alias = x;
  alias = 10; // x vaut 10
  doubler(x); // x vaut 20
  std::cout << x << "\n";
}
