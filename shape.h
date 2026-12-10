#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include <vector>

/// <summary>Базовый абстрактный класс геометрической фигуры.</summary>
class Shape {
 protected:
  std::string name;

  /// <summary>Выводит название фигуры.</summary>
  void printName() const;

 public:
  /// <summary>Конструктор фигуры с проверкой непустого имени.</summary>
  explicit Shape(const std::string& n);

  /// <summary>Виртуальный деструктор.</summary>
  virtual ~Shape() = default;

  /// <summary>Возвращает название фигуры.</summary>
  std::string getName() const;

  /// <summary>Вычисляет площадь фигуры.</summary>
  virtual double value() const = 0;

  /// <summary>Выводит информацию о фигуре.</summary>
  virtual void print() const = 0;
};

/// <summary>Обрабатывает вектор указателей на фигуры: выводит, считает сумму, среднее и максимум.</summary>
void processShapes(const std::vector<Shape*>& shapes);

#endif
