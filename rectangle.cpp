#include "rectangle.h"

#include <iomanip>
#include <iostream>
#include <stdexcept>

Rectangle::Rectangle(const std::string& n, double sideA, double sideB)
    : Shape(n), a(sideA), b(sideB) {
  if (a <= 0 || b <= 0) {
    throw std::invalid_argument("Стороны должны быть положительными числами");
  }
}

double Rectangle::value() const {
  return a * b;
}

void Rectangle::print() const {
  std::cout << "Прямоугольник | ";
  printName();
  std::cout << " | a = " << a << ", b = " << b
            << " | Площадь = " << std::fixed << std::setprecision(2) << value()
            << " см^2\n";
}
