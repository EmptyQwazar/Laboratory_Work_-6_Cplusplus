#ifndef CIRCLE_H_
#define CIRCLE_H_

#include <string>

#include "shape.h"

/// <summary>Класс круга.</summary>
class Circle : public Shape {
 private:
  double r_;

 public:
  /// <summary>Конструктор круга.</summary>
  Circle(const std::string& name, double r);

  /// <summary>Считает площадь круга.</summary>
  double value() const override;

  /// <summary>Выводит данные круга.</summary>
  void print() const override;
};

#endif  // CIRCLE_H_
