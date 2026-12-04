#include <iostream>
#include <vector>

int main()
{
  std::vector<int> v = {4, -1, 7, 0, 9};

  for (int x : v)
  {
    if (x < 0)
    {
      continue; // on saute ce tour
    }
    if (x == 0)
    {
      break; // on sort de la boucle
    }
    std::cout << x << ' ';
  }
  std::cout << "\n";
}
