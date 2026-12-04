#include <iostream>
#include <vector>

int main()
{
  std::vector<int> t = {12, 15, 9, 18, 11};
  int mini = t[0];
  int maxi = t[0];
  for (int x : t)
  {
    if (x < mini)
    {
      mini = x;
    }
    if (x > maxi)
    {
      maxi = x;
    }
  }
  std::cout << mini << " / " << maxi << "\n";
}
