#ifndef SHAPE_H_
#define SHAPE_H_

#include <string>
#include <vector>

/// <summary>Базовый класс для всех фигур.</summary>
class Shape {
 protected:
  std::string name_;

  /// <summary>Выводит название фигуры.</summary>
  void printName() const;

 public:
  /// <summary>Конструктор фигуры.</summary>
  explicit Shape(const std::string& name);

  /// <summary>Виртуальный деструктор.</summary>
  virtual ~Shape() = default;

  /// <summary>Возвращает название фигуры.</summary>
  std::string getName() const;

  /// <summary>Считает площадь фигуры.</summary>
  virtual double value() const = 0;

  /// <summary>Выводит информацию о фигуре.</summary>
  virtual void print() const = 0;
};

/// <summary>Выводит все фигуры, сумму, среднее и самую большую фигуру.</summary>
void processShapes(const std::vector<Shape*>& shapes);

#endif  // SHAPE_H_
