#include "employee.h"

#include <stdexcept>

#include "department.h"

namespace lab3 {

Employee::Employee(const std::string& name, Department& department)
    : name_(name), department_(department) {
  if (name.empty()) {
    throw std::invalid_argument("Имя сотрудника не может быть пустым.");
  }
  department_.AddEmployee(this);
}

std::string Employee::Print() const {
  const Employee* manager = department_.manager();

  if (manager == this) {
    return name_ + " начальник отдела " + department_.name();
  }

  if (manager == nullptr) {
    return name_ + " работает в отделе " + department_.name() +
           ", начальник не назначен";
  }

  return name_ + " работает в отделе " + department_.name() +
         ", начальник которого " + manager->name();
}

std::string Employee::name() const {
  return name_;
}

Department& Employee::department() const {
  return department_;
}

}
