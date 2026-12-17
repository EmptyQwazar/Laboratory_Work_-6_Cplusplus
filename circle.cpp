#include "circle.h"

#include <iostream>

const double kPi = 3.141592653589793;

Circle::Circle(const std::string& name, double r) : Shape(name), r_(r) {
  if (r_ <= 0) {
    r_ = 1.0;
  }
}

double Circle::value() const {
  return kPi * r_ * r_;
}

void Circle::print() const {
  std::cout << "Круг (";
  printName();
  std::cout << "): r = " << r_ << ", S = " << value() << " см^2\n";
}
