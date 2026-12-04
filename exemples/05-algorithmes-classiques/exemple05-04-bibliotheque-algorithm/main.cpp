#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
  std::vector<int> v = {14, 8, 17, 11};

  auto it = std::find(v.begin(), v.end(), 17);
  std::cout << it - v.begin() << "\n"; // 2

  auto pMin = std::min_element(v.begin(),
                               v.end());
  std::cout << *pMin << "\n"; // 8

  std::sort(v.begin(), v.end()); // 8 11 14 17
  for (int x : v)
  {
    std::cout << x << ' ';
  }
  std::cout << "\n";
}
