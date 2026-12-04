#include <iostream>

int main()
{
  int t = 18;
  bool dedans = (t >= 5 && t <= 15);
  bool dehors = (t < 5 || t > 15); // !dedans

  std::cout << std::boolalpha;
  std::cout << dedans << "\n";
  std::cout << dehors << "\n";
}
