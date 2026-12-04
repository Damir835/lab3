#include "pistol.h"

#include <iostream>
#include <stdexcept>

namespace lab3 {

Pistol::Pistol() : cartridges_(5) {}

Pistol::Pistol(int cartridges) : cartridges_(cartridges) {
  if (cartridges < 0) {
    throw std::invalid_argument("Количество патронов не может быть отрицательным.");
  }
}

void Pistol::Shoot() {
  if (cartridges_ > 0) {
    std::cout << "Бах!\n";
    --cartridges_;
  } else {
    std::cout << "Клац!\n";
  }
}

int Pistol::cartridges() const {
  return cartridges_;
}

std::string Pistol::Print() const {
  return "Количество патронов: " + std::to_string(cartridges_);
}

}
