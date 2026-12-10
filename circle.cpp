#include "circle.h"

#include <cmath>
#include <iomanip>
#include <iostream>
#include <stdexcept>

const double PI = 3.141592653589793;

Circle::Circle(const std::string& n, double radius) : Shape(n), r(radius) {
  if (r <= 0) {
    throw std::invalid_argument("Радиус должен быть положительным числом");
  }
}

double Circle::value() const {
  return PI * r * r;
}

void Circle::print() const {
  std::cout << "Круг | ";
  printName();
  std::cout << " | r = " << r
            << " | Площадь = " << std::fixed << std::setprecision(2) << value()
            << " см^2\n";
}
