#ifndef RECTANGLE_H_
#define RECTANGLE_H_

#include <string>

#include "shape.h"

/// <summary>Класс прямоугольника.</summary>
class Rectangle : public Shape {
 public:
  /// <summary>Конструктор прямоугольника.</summary>
  Rectangle(const std::string& name, double a, double b);

  /// <summary>Считает площадь прямоугольника.</summary>
  double value() const override;

  /// <summary>Выводит данные прямоугольника.</summary>
  void print() const override;

 private:
	double a_;
	double b_;

};

#endif  // RECTANGLE_H_
