#include <array>
#include <iostream>

int main()
{
  std::array<std::array<char, 3>, 3> g = {{{'.', '.', 'O'},
                                           {'.', 'X', '.'},
                                           {'.', '.', '.'}}};
  for (int l = 0; l < 3; l++)
  {
    for (int c = 0; c < 3; c++)
    {
      std::cout << g[l][c] << ' ';
    }
    std::cout << "\n";
  }
}
