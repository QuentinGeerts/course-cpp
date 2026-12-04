#include <iostream>
#include <string>

int main()
{
  int total = 47, nb = 10;
  std::cout << total / nb << "\n"; // 4 !

  double moy = static_cast<double>(total) / nb;
  std::cout << moy << "\n"; // 4.7

  int t = static_cast<int>(4.7);     // 4
  std::string s = std::to_string(t); // "4"
  int n = std::stoi("123");          // 123
  std::cout << s << " " << n << "\n";
}
