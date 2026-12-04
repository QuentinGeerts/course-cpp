#include <iostream>
#include <utility>
#include <vector>

int main()
{
  std::vector<int> v = {14, 8, 17, 11};
  int n = static_cast<int>(v.size());
  for (int i = 0; i < n - 1; i++)
  {
    int iMin = i;
    for (int j = i + 1; j < n; j++)
    {
      if (v[j] < v[iMin])
      {
        iMin = j;
      }
    }
    std::swap(v[i], v[iMin]);
  }
  for (int x : v)
  {
    std::cout << x << ' ';
  }
  std::cout << "\n";
}
