#include <iostream>
#include <vector>

int rechercher(const std::vector<int> &v,
               int valeur)
{
  int taille = static_cast<int>(v.size());
  for (int i = 0; i < taille; i++)
  {
    if (v[i] == valeur)
    {
      return i;
    }
  }
  return -1;
}

int main()
{
  std::vector<int> notes = {12, 8, 15, 8};
  std::cout << rechercher(notes, 8) << "\n";  // 1
  std::cout << rechercher(notes, 20) << "\n"; // -1
}
