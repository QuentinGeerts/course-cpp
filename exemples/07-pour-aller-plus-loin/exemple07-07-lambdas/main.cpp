#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
  auto carre = [](int x)
  { return x * x; };
  std::cout << carre(4) << "\n"; // 16

  std::vector<int> v = {5, 12, 3, 20};
  // Trier du plus grand au plus petit :
  std::sort(v.begin(), v.end(),
            [](int a, int b)
            { return a > b; });
  // v vaut maintenant {20, 12, 5, 3}
  for (int x : v)
  {
    std::cout << x << ' ';
  }
  std::cout << "\n";
}
