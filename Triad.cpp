#include "Triad.h"
#include <iostream>
#include <string>

Triad::Triad() : Object(), first(0.0), second(0.0), third(0.0) {}

Triad::Triad(double first, double second, double third)
    : Object(), first(first), second(second), third(third) {}

Triad::Triad(const Triad &other)
    : Object(other), first(other.first), second(other.second),
      third(other.third) {}

Triad &Triad::operator=(const Triad &other) {
  if (this != &other) {
    first = other.first;
    second = other.second;
    third = other.third;
  }
  return *this;
}

double Triad::getFirst() const { return first; }
double Triad::getSecond() const { return second; }
double Triad::getThird() const { return third; }

std::string Triad::toString() const {
  return "Triad(" + std::to_string(first) + ", " + std::to_string(second) +
         ", " + std::to_string(third) + ")";
}

Triad &Triad::operator++() {
  ++first;
  ++second;
  ++third;
  return *this;
}

Triad Triad::operator++(int) {
  Triad copy(*this);
  ++(*this);
  return copy;
}

Triad &Triad::operator--() {
  --first;
  --second;
  --third;
  return *this;
}

Triad Triad::operator--(int) {
  Triad copy(*this);
  --(*this);
  return copy;
}

std::ostream &operator<<(std::ostream &out, const Triad &value) {
  return out << value.toString();
}

std::istream &operator>>(std::istream &in, Triad &value) {
  return in >> value.first >> value.second >> value.third;
}