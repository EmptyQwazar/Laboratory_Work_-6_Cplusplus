#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H

#include <string>

#include "shape.h"

/// <summary>Класс прямоугольного треугольника.</summary>
class RightTriangle : public Shape {
 private:
  double a;
  double b;

 public:
  /// <summary>Конструктор прямоугольного треугольника.</summary>
  RightTriangle(const std::string& n, double legA, double legB);

  /// <summary>Вычисляет площадь прямоугольного треугольника: a * b / 2.</summary>
  double value() const override;

  /// <summary>Выводит данные треугольника и его площадь.</summary>
  void print() const override;
};

#endif
