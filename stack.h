#ifndef STACK_H_
#define STACK_H_

#include <iostream>
#include <stdexcept>
#include <vector>

/// <summary>Шаблонный стек (последним вошёл — первым вышел).</summary>
template <typename T>
class Stack {
 public:
  /// <summary>Конструктор по умолчанию.</summary>
  Stack() = default;

  /// <summary>Добавляет элемент наверх стека.</summary>
  void push(const T& value) {
    data_.push_back(value);
  }

  /// <summary>Удаляет верхний элемент.</summary>
  void pop() {
    if (data_.empty()) {
      throw std::out_of_range("Стек пуст");
    }
    data_.pop_back();
  }

  /// <summary>Возвращает верхний элемент.</summary>
  const T& top() const {
    if (data_.empty()) {
      throw std::out_of_range("Стек пуст");
    }
    return data_.back();
  }

  /// <summary>Возвращает размер стека.</summary>
  size_t size() const {
    return data_.size();
  }

  /// <summary>Проверяет, пуст ли стек.</summary>
  bool empty() const {
    return data_.empty();
  }

  /// <summary>Выводит все элементы стека.</summary>
  void print() const {
    for (size_t i = 0; i < data_.size(); ++i) {
      std::cout << data_[i] << " ";
    }
    std::cout << "\n";
  }

 private:
    std::vector<T> data_;
};

#endif  // STACK_H_

