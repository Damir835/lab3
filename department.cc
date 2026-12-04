#include "department.h"

#include <iostream>
#include <stdexcept>

#include "employee.h"

namespace lab3 {

Department::Department(const std::string& name)
    : name_(name), manager_(nullptr) {
  if (name.empty()) {
    throw std::invalid_argument("Название отдела не может быть пустым.");
  }
}

void Department::SetManager(Employee* manager) {
  if (manager == nullptr) {
    throw std::invalid_argument("Начальник отдела не может быть пустым.");
  }
  manager_ = manager;
}

void Department::AddEmployee(Employee* employee) {
  if (employee == nullptr) {
    throw std::invalid_argument("Нельзя добавить пустого сотрудника.");
  }
  employees_.push_back(employee);
}

std::string Department::name() const {
  return name_;
}

Employee* Department::manager() const {
  return manager_;
}

const std::vector<Employee*>& Department::employees() const {
  return employees_;
}

std::string Department::Print() const {
  return "Отдел: " + name_;
}

void Department::PrintEmployees() const {
  std::cout << "Сотрудники отдела " << name_ << ":\n";
  for (const Employee* employee : employees_) {
    std::cout << "  " << employee->name() << '\n';
  }
}

}
