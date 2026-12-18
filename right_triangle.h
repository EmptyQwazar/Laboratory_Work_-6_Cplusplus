#ifndef RIGHT_TRIANGLE_H_
#define RIGHT_TRIANGLE_H_

#include <string>

#include "shape.h"

/// <summary>Класс прямоугольного треугольника.</summary>
class RightTriangle : public Shape {
 public:
  /// <summary>Конструктор треугольника.</summary>
  RightTriangle(const std::string& name, double a, double b);

  /// <summary>Считает площадь треугольника.</summary>
  double value() const override;

  /// <summary>Выводит данные треугольника.</summary>
  void print() const override;

 private:
	double a_;
	double b_;

};

#endif  // RIGHT_TRIANGLE_H_
