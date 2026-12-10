#ifndef CIRCLE_H
#define CIRCLE_H

#include <string>

#include "shape.h"

/// <summary>Класс круга.</summary>
class Circle : public Shape {
 private:
  double r;

 public:
  /// <summary>Конструктор круга.</summary>
  Circle(const std::string& n, double radius);

  /// <summary>Вычисляет площадь круга: pi * r * r.</summary>
  double value() const override;

  /// <summary>Выводит данные круга и его площадь.</summary>
  void print() const override;
};

#endif
