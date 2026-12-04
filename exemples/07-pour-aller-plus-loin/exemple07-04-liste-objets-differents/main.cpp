#include <iostream>
#include <memory>
#include <vector>

class Animal
{
public:
  virtual ~Animal() = default;
  virtual void crier() = 0;
};
class Chat : public Animal
{
public:
  void crier() override { std::cout << "Miaou\n"; }
};
class Chien : public Animal
{
public:
  void crier() override { std::cout << "Wouf\n"; }
};

int main()
{
  std::vector<std::unique_ptr<Animal>> zoo;
  zoo.push_back(std::make_unique<Chat>());
  zoo.push_back(std::make_unique<Chien>());

  for (const auto &a : zoo)
  {
    a->crier(); // comme (*a).crier()
  }
  // fin de main : chaque animal est détruit
  // grâce au destructeur virtuel
}
