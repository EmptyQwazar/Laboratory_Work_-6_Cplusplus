#ifndef STACK_H
#define STACK_H

#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <vector>

/// <summary>Шаблонный класс стека (LIFO).</summary>
template <typename T>
class Stack {
 private:
  std::vector<T> data;

 public:
  /// <summary>Конструктор по умолчанию.</summary>
  Stack() = default;

  /// <summary>Добавляет элемент на вершину стека.</summary>
  void push(const T& x) { data.push_back(x); }

  /// <summary>Удаляет верхний элемент; при пустом стеке выбрасывает std::out_of_range.</summary>
  void pop() {
    if (data.empty()) {
      throw std::out_of_range("Стек пуст: pop() невозможен");
    }
    data.pop_back();
  }

  /// <summary>Возвращает верхний элемент; при пустом стеке выбрасывает std::out_of_range.</summary>
  const T& top() const {
    if (data.empty()) {
      throw std::out_of_range("Стек пуст: top() невозможен");
    }
    return data.back();
  }

  /// <summary>Возвращает количество элементов в стеке.</summary>
  std::size_t size() const { return data.size(); }

  /// <summary>Проверяет, пуст ли стек.</summary>
  bool empty() const { return data.empty(); }

  /// <summary>Выводит элементы стека в порядке хранения.</summary>
  void print() const {
    for (std::size_t i = 0; i < data.size(); ++i) {
      std::cout << data[i];
      if (i + 1 < data.size()) {
        std::cout << " ";
      }
    }
    std::cout << "\n";
  }
};

#endif
