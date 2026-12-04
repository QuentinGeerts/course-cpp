#include <iostream>

template <typename T>
T maximum(T a, T b)
{
  if (a > b)
  {
    return a;
  }
  return b;
}

int main()
{
  int i = maximum(3, 7);        // 7
  double d = maximum(2.5, 1.5); // 2.5
  char c = maximum('a', 'z');   // 'z'
  // maximum(3, 2.5);  // erreur : T ambigu
  std::cout << i << " " << d << " " << c << "\n";
}
