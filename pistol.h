#ifndef LAB3_PISTOL_H_
#define LAB3_PISTOL_H_

#include <string>

namespace lab3 {

class Pistol {
 public:
  Pistol();
  explicit Pistol(int cartridges);

  void Shoot();
  int cartridges() const;
  std::string Print() const;

 private:
  int cartridges_;
};

}

#endif
