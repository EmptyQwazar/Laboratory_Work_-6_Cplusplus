#include "rectangle.h"

#include <iostream>

Rectangle::Rectangle(const std::string& name, double a, double b)
    : Shape(name), a_(a), b_(b) {
  if (a_ <= 0) {
    a_ = 1.0;
  }
  if (b_ <= 0) {
    b_ = 1.0;
  }
}

double Rectangle::value() const {
  return a_ * b_;
}

void Rectangle::print() const {
  std::cout << "Прямоугольник (";
  printName();
  std::cout << "): a = " << a_ << ", b = " << b_
            << ", S = " << value() << " см^2\n";
}
