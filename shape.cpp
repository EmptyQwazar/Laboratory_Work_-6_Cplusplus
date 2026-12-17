#include "shape.h"

#include <iostream>

Shape::Shape(const std::string& name) : name_(name) {
  if (name_.empty()) {
    name_ = "Без названия";
  }
}

std::string Shape::getName() const {
  return name_;
}

void Shape::printName() const {
  std::cout << name_;
}

void processShapes(const std::vector<Shape*>& shapes) {
  if (shapes.empty()) {
    std::cout << "Список фигур пуст. Сумма = 0.\n";
    return;
  }

  double sum = 0.0;
  Shape* max_shape = shapes[0];
  double max_val = shapes[0]->value();

  for (Shape* s : shapes) {
    s->print();
    double area = s->value();
    sum += area;

    if (area > max_val) {
      max_val = area;
      max_shape = s;
    }
  }

  double avg = sum / shapes.size();
  std::cout << "Сумма площадей: " << sum << " см^2\n";
  std::cout << "Средняя площадь: " << avg << " см^2\n";
  std::cout << "Самая большая фигура: " << max_shape->getName()
            << " (" << max_val << " см^2)\n";
}
