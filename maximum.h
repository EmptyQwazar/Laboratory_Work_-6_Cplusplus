#ifndef MAXIMUM_H
#define MAXIMUM_H

#include <cstddef>
#include <stdexcept>
#include <vector>

/// <summary>Возвращает максимальный элемент вектора или выбрасывает исключение, если вектор пуст.</summary>
template <typename T>
T maximum(const std::vector<T>& v) {
  if (v.empty()) {
    throw std::invalid_argument("Вектор пуст: максимум не определён");
  }
  T best = v[0];
  for (std::size_t i = 1; i < v.size(); ++i) {
    if (v[i] > best) {
      best = v[i];
    }
  }
  return best;
}

#endif
