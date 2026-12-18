#include <iostream>
#include <limits>
#include <string>
#include <type_traits>

#include "department.h"
#include "employee.h"
#include "house.h"
#include "pistol.h"
#include "lab_time.h"

int ReadInt(const std::string& prompt, int min_value) {
  int value;
  while (true) {
    std::cout << prompt;
    if (std::cin >> value && value >= min_value) {
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      return value;
    }
    std::cout << "Ошибка: введите целое число не меньше " << min_value << ".\n";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
}

std::string ReadLine(const std::string& prompt) {
  std::string value;
  while (true) {
    std::cout << prompt;
    std::getline(std::cin, value);
    if (!value.empty()) return value;
    std::cout << "Строка не должна быть пустой. Повторите ввод.\n";
  }
}

int main() {
  try {
    std::cout << "=== Задание 1.4. Время ===\n";
    const int seconds_1 = ReadInt("Введите количество секунд для первого времени: ", 0);
    const int seconds_2 = ReadInt("Введите количество секунд для второго времени: ", 0);
    const int seconds_3 = ReadInt("Введите количество секунд для третьего времени: ", 0);

    const lab3::Time time_1(seconds_1);
    const lab3::Time time_2(seconds_2);
    const lab3::Time time_3(seconds_3);
    std::cout << seconds_1 << " секунд: " << time_1.Print() << '\n';
    std::cout << seconds_2 << " секунд: " << time_2.Print() << '\n';
    std::cout << seconds_3 << " секунд: " << time_3.Print() << "\n\n";

    std::cout << "=== Задание 1.5 и 4.3. Дом ===\n";
    const int floors_1 = ReadInt("Введите количество этажей первого дома: ", 1);
    const int floors_2 = ReadInt("Введите количество этажей второго дома: ", 1);
    const int floors_3 = ReadInt("Введите количество этажей третьего дома: ", 1);
    const lab3::House house_1(floors_1);
    const lab3::House house_2(floors_2);
    const lab3::House house_3(floors_3);
    std::cout << house_1.Print() << '\n' << house_2.Print() << '\n'
              << house_3.Print() << '\n';
    std::cout << "Количество этажей нельзя изменить после создания объекта.\n";
    std::cout << "Возможность присваивания House: " << std::boolalpha
              << std::is_copy_assignable<lab3::House>::value
              << " (false означает, что присваивание запрещено)\n\n";

    std::cout << "=== Задания 2.4 и 3.4. Сотрудники и отделы ===\n";
    const std::string department_name = ReadLine("Введите название отдела: ");
    lab3::Department department(department_name);
    const std::string employee_1_name = ReadLine("Введите имя первого сотрудника: ");
    lab3::Employee employee_1(employee_1_name, department);
    const std::string employee_2_name = ReadLine("Введите имя второго сотрудника (начальника): ");
    lab3::Employee employee_2(employee_2_name, department);
    const std::string employee_3_name = ReadLine("Введите имя третьего сотрудника: ");
    lab3::Employee employee_3(employee_3_name, department);
    department.SetManager(&employee_2);

    std::cout << department.Print() << '\n';
    std::cout << employee_1.Print() << '\n';
    std::cout << employee_2.Print() << '\n';
    std::cout << employee_3.Print() << '\n';
    std::cout << '\n';
    department.PrintEmployees();
    std::cout << '\n';

    std::cout << "=== Задание 5.1. Пистолет ===\n";
    const int cartridges = ReadInt("Введите количество патронов: ", 0);
    const int shots = ReadInt("Введите количество выстрелов: ", 0);
    lab3::Pistol pistol(cartridges);
    for (int i = 0; i < shots; ++i) pistol.Shoot();
    std::cout << pistol.Print() << '\n';
  } catch (const std::exception& error) {
    std::cerr << "Ошибка: " << error.what() << '\n';
    return 1;
  }
  return 0;
}
