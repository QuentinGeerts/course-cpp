#include <iostream>
#include <vector>

int main()
{
  std::vector<int> notes = {12, 15, 9};
  notes.push_back(18); // ajoute 18

  std::cout << notes[0] << "\n";     // 12
  std::cout << notes.size() << "\n"; // 4
  std::cout << notes[3] << "\n";     // 18
  std::cout << notes.at(1) << "\n";  // 15
}
