#include <iostream>
#include <string>
#include <vector>

#include "circle.h"
#include "maximum.h"
#include "record.h"
#include "rectangle.h"
#include "right_triangle.h"
#include "shape.h"
#include "stack.h"

int readInt(const std::string& prompt) {
  int x;
  std::cout << prompt;
  while (!(std::cin >> x)) {
    std::cout << "Ошибка! Введите целое число: ";
    std::cin.clear();
    std::cin.ignore(10000, '\n');
  }
  return x;
}

double readPositiveDouble(const std::string& prompt) {
  double x;
  std::cout << prompt;
  while (!(std::cin >> x) || x <= 0) {
    std::cout << "Ошибка! Введите положительное число: ";
    std::cin.clear();
    std::cin.ignore(10000, '\n');
  }
  return x;
}

void demoTask1And2() {
  std::cout << "\n--- Задание 1: по одному объекту каждого класса ---\n";
  Circle c1("Круг 1", 2.0);
  Rectangle r1("Прямоугольник 1", 3.0, 4.0);
  RightTriangle t1("Треугольник 1", 3.0, 4.0);
  c1.print();
  r1.print();
  t1.print();

  std::cout << "\n--- Задание 2: полиморфная коллекция (6 объектов) ---\n";
  std::vector<Shape*> shapes = {
      new Circle("Круг А", 5.0),
      new Circle("Круг Б", 1.5),
      new Rectangle("Прямоугольник А", 6.0, 2.0),
      new Rectangle("Прямоугольник Б", 4.0, 4.0),
      new RightTriangle("Треугольник А", 6.0, 5.0),
      new RightTriangle("Треугольник Б", 8.0, 3.0),
  };

  processShapes(shapes);

  for (Shape* s : shapes) {
    delete s;
  }
  shapes.clear();

  std::cout << "\n--- Проверка пустой коллекции ---\n";
  processShapes(shapes);

  std::cout << "\n--- Ввод круга с клавиатуры ---\n";
  std::string name;
  std::cout << "Введите название: ";
  std::cin >> name;
  double rad = readPositiveDouble("Введите радиус: ");
  Circle userCircle(name, rad);
  userCircle.print();
}

void demoTask3() {
  std::cout << "\n--- Задание 3: функция maximum<T> ---\n";
  std::vector<int> vi = {3, 15, 7, 15, 1};
  std::vector<double> vd = {2.5, 9.1, 4.0, 9.1};
  std::vector<std::string> vs = {"apple", "pear", "banana", "pear"};

  std::cout << "max int: " << maximum(vi) << "\n";
  std::cout << "max double: " << maximum(vd) << "\n";
  std::cout << "max string: " << maximum(vs) << "\n";

  std::vector<int> single = {42};
  std::cout << "max single int: " << maximum(single) << "\n";

  std::vector<int> emptyVec;
  try {
    maximum(emptyVec);
  } catch (const std::invalid_argument& e) {
    std::cout << "Пустой вектор (ожидаемо): " << e.what() << "\n";
  }
}

void demoTask4() {
  std::cout << "\n--- Задание 4: шаблонный класс Stack<T> ---\n";

  Stack<int> si;
  for (int x : {10, 20, 30, 20, 40}) {
    si.push(x);
  }
  std::cout << "Stack<int> (size=" << si.size() << "): ";
  si.print();
  std::cout << "top(): " << si.top() << "\n";
  si.pop();
  std::cout << "После pop(): ";
  si.print();

  Stack<std::string> ss;
  for (const std::string& s : {"one", "two", "three", "two", "four"}) {
    ss.push(s);
  }
  std::cout << "Stack<string>: ";
  ss.print();
  ss.pop();
  std::cout << "После pop() top(): " << ss.top() << "\n";

  Stack<Record> sr;
  sr.push(Record(1, "Ivan"));
  sr.push(Record(2, "Petr"));
  sr.push(Record(3, "Anna"));
  sr.push(Record(2, "PetrClone"));
  sr.push(Record(5, "Olga"));
  std::cout << "Stack<Record>: ";
  sr.print();
  std::cout << "Равенство {2, Ivan} и {2, PetrClone} по id: "
            << (Record(2, "Ivan") == Record(2, "PetrClone") ? "true" : "false")
            << "\n";

  while (!sr.empty()) {
    sr.pop();
  }
  try {
    sr.pop();
  } catch (const std::out_of_range& e) {
    std::cout << "pop() на пустом стеке (ожидаемо): " << e.what() << "\n";
  }
}

int main() {
  setlocale(LC_ALL, "Russian");

  while (true) {
    std::cout << "\n=== ЛР №6 (Вариант 1) ===\n"
              << "1. Задания 1 и 2 (Shape, наследование, полиморфизм)\n"
              << "2. Задание 3 (maximum<T>)\n"
              << "3. Задание 4 (Stack<T>)\n"
              << "4. Запустить всё\n"
              << "0. Выход\n";

    int cmd = readInt("Выбор: ");
    try {
      if (cmd == 1) {
        demoTask1And2();
      } else if (cmd == 2) {
        demoTask3();
      } else if (cmd == 3) {
        demoTask4();
      } else if (cmd == 4) {
        demoTask1And2();
        demoTask3();
        demoTask4();
      } else if (cmd == 0) {
        break;
      } else {
        std::cout << "Нет такого пункта.\n";
      }
    } catch (const std::exception& e) {
      std::cout << "Ошибка: " << e.what() << "\n";
    }
  }
  return 0;
}
