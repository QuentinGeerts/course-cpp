#include <iostream>

class Animal
{
public:
  virtual ~Animal() = default;
  virtual void crier() = 0; // pure
};
class Chat : public Animal
{
public:
  void crier() override
  {
    std::cout << "Miaou\n";
  }
};

int main()
{
  // Animal a;   // erreur : abstraite
  Chat felix;
  Animal &ref = felix;
  ref.crier(); // Miaou
}
