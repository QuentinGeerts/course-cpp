#include <iostream>

class Animal
{
public:
  virtual ~Animal() = default;
  virtual void crier()
  {
    std::cout << "...\n";
  }
};
class Chat : public Animal
{
public:
  void crier() override
  {
    std::cout << "Miaou\n";
  }
};

void faireCrier(Animal &a) { a.crier(); }

int main()
{
  Animal bete;
  Chat felix;
  faireCrier(bete);  // ...
  faireCrier(felix); // Miaou
}
