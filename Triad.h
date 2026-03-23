#pragma once

#include "Object.h"

#include <iostream>
#include <string>

class Triad : public Object {
protected:
  double first;
  double second;
  double third;

public:
  Triad();
  Triad(double first, double second, double third);
  Triad(const Triad &other);
  virtual ~Triad() = default;

  Triad &operator=(const Triad &other);

  double getFirst() const;
  double getSecond() const;
  double getThird() const;

  virtual std::string toString() const;

  virtual Triad &operator++();
  Triad operator++(int);
  virtual Triad &operator--();
  Triad operator--(int);

  friend std::ostream &operator<<(std::ostream &out, const Triad &value);
  friend std::istream &operator>>(std::istream &in, Triad &value);
};
