#include "Vector3D.h"

#include <iostream>

int main() {
  std::cout << "Initial object count: " << Object::cont() << '\n';

  Vector3D a(1.0, 1.0, 1.0);
  Vector3D b(2.0, 3.0, 4.0);
  std::cout << "Object count after two vectors: " << Object::cont() << '\n';

  {
    Vector3D c = 2.0 * b;
    Triad triad(7.0, 8.0, 9.0);

    std::cout << a << '\n';
    std::cout << b << '\n';
    std::cout << c << '\n';
    std::cout << triad << '\n';
    std::cout << "c length: " << static_cast<double>(c) << '\n';
    std::cout << "a <= b: " << (a <= b) << '\n';
    std::cout << "Object count inside scope: " << Object::cont() << '\n';
  }

  std::cout << "Object count after scope: " << Object::cont() << '\n';
  return 0;
}
