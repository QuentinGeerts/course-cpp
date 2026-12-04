#include <iostream>

int main()
{
  short s = 32000;
  int i = 2000000000;       // 2 milliards
  long long g = 9000000000; // 9 milliards

  unsigned int m = 4294967295; // le maximum
  m = m + 1;                   // m vaut 0 !

  std::cout << s << " " << i << " " << g << " " << m << "\n";
}
