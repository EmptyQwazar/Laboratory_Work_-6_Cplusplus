#define NOGDI
#include <windows.h>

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

int ReadInt(const std::string& text) {
  int x;
  std::cout << text;
  while (!(std::cin >> x)) {
    std::cout << "Ошибка, введите целое число: ";
    std::cin.clear();
    std::cin.ignore(10000, '\n');
  }
  return x;
}

double ReadPositiveDouble(const std::string& text) {
  double x;
  std::cout << text;
  while (!(std::cin >> x) || x <= 0) {
    std::cout << "Ошибка, введите число больше 0: ";
    std::cin.clear();
    std::cin.ignore(10000, '\n');
  }
  return x;
}

void RunTask1() {
  std::cout << "\n=== Задание 1: отдельные фигуры ===\n";
  Circle c("Круг 1", 2.0);
  Rectangle r("Прямоугольник 1", 3.0, 4.0);
  RightTriangle t("Треугольник 1", 3.0, 4.0);
  c.print();
  r.print();
  t.print();

  std::cout << "\n=== Своя фигура ===\n"
            << "1. Круг\n"
            << "2. Прямоугольник\n"
            << "3. Треугольник\n";
  int type = ReadInt("Выберите фигуру (1-3): ");
  while (type < 1 || type > 3) {
    type = ReadInt("Введите число от 1 до 3: ");
  }

  std::string name;
  std::cout << "Название (латиницей, без пробелов): ";
  std::cin >> name;

  if (type == 1) {
    double rad = ReadPositiveDouble("Радиус: ");
    Circle user_circle(name, rad);
    user_circle.print();
  } else if (type == 2) {
    double a = ReadPositiveDouble("Сторона a: ");
    double b = ReadPositiveDouble("Сторона b: ");
    Rectangle user_rect(name, a, b);
    user_rect.print();
  } else {
    double a = ReadPositiveDouble("Катет a: ");
    double b = ReadPositiveDouble("Катет b: ");
    RightTriangle user_tri(name, a, b);
    user_tri.print();
  }
}

void RunTask2() {
  std::cout << "\n=== Задание 2: список из 6 фигур ===\n";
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

  std::cout << "\n=== Проверка пустого списка ===\n";
  processShapes(shapes);
}

void RunTask3() {
  std::cout << "\n=== Задание 3: maximum<T> ===\n";
  std::vector<int> nums = {3, 15, 7, 15, 1};
  std::vector<double> floats = {2.5, 9.1, 4.0, 9.1};
  std::vector<std::string> words = {"apple", "pear", "banana", "pear"};

  std::cout << "Максимум (int): " << maximum(nums) << "\n";
  std::cout << "Максимум (double): " << maximum(floats) << "\n";
  std::cout << "Максимум (string): " << maximum(words) << "\n";

  std::vector<int> one = {42};
  std::cout << "Один элемент: " << maximum(one) << "\n";

  std::vector<int> empty_vec;
  try {
    maximum(empty_vec);
  } catch (const std::invalid_argument& e) {
    std::cout << "Пустой вектор -> " << e.what() << "\n";
  }
}

void RunTask4() {
  std::cout << "\n=== Задание 4: Stack<T> ===\n";

  Stack<int> s_int;
  s_int.push(10);
  s_int.push(20);
  s_int.push(30);
  s_int.push(20);
  s_int.push(40);
  std::cout << "Stack<int> (размер " << s_int.size() << "): ";
  s_int.print();
  std::cout << "Верхний элемент: " << s_int.top() << "\n";
  s_int.pop();
  std::cout << "После удаления: ";
  s_int.print();

  Stack<std::string> s_str;
  s_str.push("one");
  s_str.push("two");
  s_str.push("three");
  s_str.push("two");
  s_str.push("four");
  std::cout << "Stack<string>: ";
  s_str.print();
  s_str.pop();
  std::cout << "Новый верхний элемент: " << s_str.top() << "\n";

  Stack<Record> s_rec;
  s_rec.push(Record(1, "Ivan"));
  s_rec.push(Record(2, "Petr"));
  s_rec.push(Record(3, "Anna"));
  s_rec.push(Record(2, "Petr2"));
  s_rec.push(Record(5, "Olga"));
  std::cout << "Stack<Record>: ";
  s_rec.print();

  Record a(2, "Ivan");
  Record b(2, "Petr2");
  std::cout << "Сравнение по id ([2: Ivan] == [2: Petr2]): "
            << (a == b ? "равны" : "не равны") << "\n";

  while (!s_rec.empty()) {
    s_rec.pop();
  }
  try {
    s_rec.pop();
  } catch (const std::out_of_range& e) {
    std::cout << "Удаление из пустого стека -> " << e.what() << "\n";
  }
}

int main() {
  SetConsoleCP(65001);
  SetConsoleOutputCP(65001);

  while (true) {
    std::cout << "\n--- Меню (ЛР 6, Вариант 1) ---\n"
              << "1. Задание 1 (Отдельные фигуры)\n"
              << "2. Задание 2 (Список из 6 фигур)\n"
              << "3. Задание 3 (maximum)\n"
              << "4. Задание 4 (Stack)\n"
              << "5. Запустить всё\n"
              << "0. Выход\n";

    int cmd = ReadInt("Выбор: ");
    if (cmd == 1) {
      RunTask1();
    } else if (cmd == 2) {
      RunTask2();
    } else if (cmd == 3) {
      RunTask3();
    } else if (cmd == 4) {
      RunTask4();
    } else if (cmd == 5) {
      RunTask1();
      RunTask2();
      RunTask3();
      RunTask4();
    } else if (cmd == 0) {
      break;
    } else {
      std::cout << "Нет такого пункта.\n";
    }
  }
  return 0;
}
