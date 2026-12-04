#ifndef LAB3_DEPARTMENT_H_
#define LAB3_DEPARTMENT_H_

#include <string>
#include <vector>

namespace lab3 {

class Employee;

class Department {
 public:
  explicit Department(const std::string& name);

  void SetManager(Employee* manager);
  void AddEmployee(Employee* employee);
  std::string name() const;
  Employee* manager() const;
  const std::vector<Employee*>& employees() const;
  std::string Print() const;
  void PrintEmployees() const;

 private:
  std::string name_;
  Employee* manager_;
  std::vector<Employee*> employees_;
};

}

#endif
