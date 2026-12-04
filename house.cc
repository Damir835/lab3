#include "house.h"

#include <stdexcept>

namespace lab3 {

House::House(int floors) : floors_(floors) {
  if (floors <= 0) {
    throw std::invalid_argument("Количество этажей должно быть положительным.");
  }
}

std::string House::Print() const {
  int last_two_digits = floors_ % 100;
  int last_digit = floors_ % 10;
  std::string ending = "этажами";

  if (last_two_digits < 11 || last_two_digits > 14) {
    if (last_digit == 1) {
      ending = "этажом";
    } else if (last_digit >= 2 && last_digit <= 4) {
      ending = "этажами";
    }
  }

  return "Дом с " + std::to_string(floors_) + " " + ending;
}

int House::floors() const {
  return floors_;
}

}  // namespace lab3
