#ifndef LAB3_EMPLOYEE_H_
#define LAB3_EMPLOYEE_H_

#include <string>

namespace lab3 {

class Department;

class Employee {
 public:
  Employee(const std::string& name, Department& department);

  std::string Print() const;
  std::string name() const;
  Department& department() const;

 private:
  std::string name_;
  Department& department_;
};

}

#endif
