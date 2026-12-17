#ifndef MAXIMUM_H_
#define MAXIMUM_H_

#include <stdexcept>
#include <vector>

/// <summary>Находит максимальный элемент в векторе.</summary>
template <typename T>
T maximum(const std::vector<T>& vec) {
  if (vec.empty()) {
    throw std::invalid_argument("Вектор пуст");
  }

  T best = vec[0];
  for (size_t i = 1; i < vec.size(); ++i) {
    if (vec[i] > best) {
      best = vec[i];
    }
  }
  return best;
}

#endif  // MAXIMUM_H_
