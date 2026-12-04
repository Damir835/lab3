#include <iostream>
#include <type_traits>

#include "department.h"
#include "employee.h"
#include "house.h"
#include "pistol.h"
#include "time.h"

int main() {
  std::cout << "=== Задание 1.4. Время ===\n";
  const lab3::Time time_1(10);
  const lab3::Time time_2(10000);
  const lab3::Time time_3(100000);

  std::cout << "10 секунд: " << time_1.Print() << '\n';
  std::cout << "10000 секунд: " << time_2.Print() << '\n';
  std::cout << "100000 секунд: " << time_3.Print() << "\n\n";

  std::cout << "=== Задание 1.5 и 4.3. Дом ===\n";
  const lab3::House house_1(2);
  const lab3::House house_2(35);
  const lab3::House house_3(91);

  std::cout << house_1.Print() << '\n';
  std::cout << house_2.Print() << '\n';
  std::cout << house_3.Print() << '\n';
  std::cout << "Количество этажей нельзя изменить после создания объекта.\n";
  std::cout << "Возможность присваивания House: "
            << std::boolalpha
            << std::is_copy_assignable<lab3::House>::value
            << " (false означает, что присваивание запрещено)\n\n";

  std::cout << "=== Задания 2.4 и 3.4. Сотрудники и отделы ===\n";
  lab3::Department it_department("IT");

  lab3::Employee petrov("Петров", it_department);
  lab3::Employee kozlov("Козлов", it_department);
  lab3::Employee sidorov("Сидоров", it_department);

  it_department.SetManager(&kozlov);

  std::cout << it_department.Print() << '\n';
  std::cout << petrov.Print() << '\n';
  std::cout << kozlov.Print() << '\n';
  std::cout << sidorov.Print() << '\n';

  std::cout << '\n';
  it_department.PrintEmployees();
  std::cout << '\n';

  std::cout << "=== Задание 5.1. Пистолет ===\n";
  lab3::Pistol pistol(3);

  std::cout << "Пять выстрелов из пистолета с тремя патронами:\n";
  for (int i = 0; i < 5; ++i) {
    pistol.Shoot();
  }

  std::cout << pistol.Print() << '\n';

  return 0;
}
