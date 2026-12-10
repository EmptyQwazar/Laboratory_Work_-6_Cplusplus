#ifndef RECORD_H
#define RECORD_H

#include <ostream>
#include <string>

/// <summary>Класс записи с id и именем; сравнение и равенство идут по id.</summary>
class Record {
 private:
  int id;
  std::string name;

 public:
  /// <summary>Конструктор записи по умолчанию и с параметрами.</summary>
  Record(int recordId = 0, const std::string& recordName = "");

  /// <summary>Возвращает id записи.</summary>
  int getId() const;

  /// <summary>Возвращает имя записи.</summary>
  std::string getName() const;

  /// <summary>Сравнение записей на равенство по id.</summary>
  bool operator==(const Record& other) const;

  /// <summary>Сравнение записей «меньше» по id.</summary>
  bool operator<(const Record& other) const;

  /// <summary>Сравнение записей «больше» по id.</summary>
  bool operator>(const Record& other) const;
};

/// <summary>Вывод записи в поток.</summary>
std::ostream& operator<<(std::ostream& os, const Record& r);

#endif
