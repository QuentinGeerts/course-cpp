#include <iostream>
namespace audio
{
  void lire() { std::cout << "Son\n"; }
}
namespace video
{
  void lire() { std::cout << "Image\n"; }
}
int main()
{
  audio::lire();
  video::lire();
  using namespace audio;
  lire();
}
