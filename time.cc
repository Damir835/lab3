#include "lab_time.h"

#include <iomanip>
#include <sstream>
#include <stdexcept>

namespace lab3 {

Time::Time(int seconds) : seconds_(seconds) {
  if (seconds < 0) {
    throw std::invalid_argument("Количество секунд не может быть отрицательным.");
  }
}

std::string Time::Print() const {
  const int seconds_in_day = 24 * 60 * 60;
  const int day_seconds = seconds_ % seconds_in_day;

  const int hours = day_seconds / 3600;
  const int minutes = (day_seconds % 3600) / 60;
  const int seconds = day_seconds % 60;

  std::ostringstream result;
  result << hours << ':' << std::setfill('0') << std::setw(2) << minutes
         << ':' << std::setw(2) << seconds;
  return result.str();
}

}
