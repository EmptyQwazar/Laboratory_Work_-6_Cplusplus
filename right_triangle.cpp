#include "right_triangle.h"

#include <iostream>

RightTriangle::RightTriangle(const std::string& name, double a, double b)
    : Shape(name), a_(a), b_(b) {
  if (a_ <= 0) {
    a_ = 1.0;
  }
  if (b_ <= 0) {
    b_ = 1.0;
  }
}

double RightTriangle::value() const {
  return a_ * b_ / 2.0;
}

void RightTriangle::print() const {
  std::cout << "Треугольник (";
  printName();
  std::cout << "): a = " << a_ << ", b = " << b_
            << ", S = " << value() << " см^2\n";
}
