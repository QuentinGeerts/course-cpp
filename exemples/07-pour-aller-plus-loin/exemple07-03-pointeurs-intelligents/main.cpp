#include <iostream>
#include <memory>

void exemple()
{
  auto p = std::make_unique<int>(42);
  std::cout << *p << "\n"; // 42
  *p = 50;                 // s'utilise comme un pointeur
  std::cout << *p << "\n"; // 50
} // fin du bloc : mémoire libérée
  // automatiquement, sans delete

int main()
{
  exemple();
}
