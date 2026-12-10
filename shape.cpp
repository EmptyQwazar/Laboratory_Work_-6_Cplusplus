#include "shape.h"

#include <iomanip>
#include <iostream>
#include <stdexcept>

Shape::Shape(const std::string& n) : name(n) {
  if (name.empty()) {
    throw std::invalid_argument("Название не может быть пустым");
  }
}

std::string Shape::getName() const {
  return name;
}

void Shape::printName() const {
  std::cout << "Название: " << name;
}

void processShapes(const std::vector<Shape*>& shapes) {
  if (shapes.empty()) {
    std::cout << "Коллекция пуста. Сумма = 0.\n";
    return;
  }

  double sum = 0.0;
  Shape* maxShape = nullptr;
  double maxVal = 0.0;

  for (Shape* s : shapes) {
    if (s == nullptr) {
      continue;
    }
    s->print();
    double v = s->value();
    sum += v;
    if (maxShape == nullptr || v > maxVal) {
      maxVal = v;
      maxShape = s;
    }
  }

  double avg = sum / shapes.size();
  std::cout << std::fixed << std::setprecision(2);
  std::cout << "Сумма площадей: " << sum << " см^2\n";
  std::cout << "Средняя площадь: " << avg << " см^2\n";
  if (maxShape != nullptr) {
    std::cout << "Максимум у объекта: " << maxShape->getName()
              << " (" << maxVal << " см^2)\n";
  }
}
