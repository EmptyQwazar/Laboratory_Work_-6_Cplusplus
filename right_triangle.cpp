#include "right_triangle.h"

#include <iomanip>
#include <iostream>
#include <stdexcept>

RightTriangle::RightTriangle(const std::string& n, double legA, double legB)
    : Shape(n), a(legA), b(legB) {
  if (a <= 0 || b <= 0) {
    throw std::invalid_argument("Катеты должны быть положительными числами");
  }
}

double RightTriangle::value() const {
  return a * b / 2.0;
}

void RightTriangle::print() const {
  std::cout << "Прямоугольный треугольник | ";
  printName();
  std::cout << " | a = " << a << ", b = " << b
            << " | Площадь = " << std::fixed << std::setprecision(2) << value()
            << " см^2\n";
}
