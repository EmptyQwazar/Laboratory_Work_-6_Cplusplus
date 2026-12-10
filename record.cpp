#include "record.h"

Record::Record(int recordId, const std::string& recordName)
    : id(recordId), name(recordName) {}

int Record::getId() const {
  return id;
}

std::string Record::getName() const {
  return name;
}

bool Record::operator==(const Record& other) const {
  return id == other.id;
}

bool Record::operator<(const Record& other) const {
  return id < other.id;
}

bool Record::operator>(const Record& other) const {
  return id > other.id;
}

std::ostream& operator<<(std::ostream& os, const Record& r) {
  os << "{" << r.getId() << ", " << r.getName() << "}";
  return os;
}
