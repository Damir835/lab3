#ifndef LAB3_TIME_H_
#define LAB3_TIME_H_

#include <string>

namespace lab3 {

class Time {
 public:
  explicit Time(int seconds);

  std::string Print() const;

 private:
  int seconds_;
};

}

#endif
