#ifndef LAB3_HOUSE_H_
#define LAB3_HOUSE_H_

#include <string>

namespace lab3 {

class House {
 public:
  explicit House(int floors);

  std::string Print() const;
  int floors() const;

 private:
  const int floors_;
};

}  // namespace lab3

#endif  // LAB3_HOUSE_H_
