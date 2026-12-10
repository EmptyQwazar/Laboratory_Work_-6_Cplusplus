#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <string>

#include "shape.h"

/// <summary>Класс прямоугольника.</summary>
class Rectangle : public Shape {
 private:
  double a;
  double b;

 public:
  /// <summary>Конструктор прямоугольника.</summary>
  Rectangle(const std::string& n, double sideA, double sideB);

  /// <summary>Вычисляет площадь прямоугольника: a * b.</summary>
  double value() const override;

  /// <summary>Выводит данные прямоугольника и его площадь.</summary>
  void print() const override;
};

#endif
