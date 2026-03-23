#include "Vector3D.h"

#include <cmath>

namespace {
constexpr double kEpsilon = 1e-9;
}

Vector3D::Vector3D() : Triad() {}

Vector3D::Vector3D(double x, double y, double z) : Triad(x, y, z) {}

Vector3D::Vector3D(const Vector3D &other) : Triad(other) {}

Vector3D &Vector3D::operator=(const Vector3D &other) {
  Triad::operator=(other);
  return *this;
}

std::string Vector3D::toString() const {
  return "Vector3D(" + std::to_string(getFirst()) + ", " +
         std::to_string(getSecond()) + ", " + std::to_string(getThird()) + ")";
}

Vector3D::operator std::string() const { return toString(); }

Vector3D::operator double() const {
  return std::sqrt(getFirst() * getFirst() + getSecond() * getSecond() +
                   getThird() * getThird());
}

Vector3D &Vector3D::operator++() {
  Triad::operator++();
  return *this;
}

Vector3D Vector3D::operator++(int) {
  Vector3D copy(*this);
  Triad::operator++();
  return copy;
}

Vector3D &Vector3D::operator--() {
  Triad::operator--();
  return *this;
}

Vector3D Vector3D::operator--(int) {
  Vector3D copy(*this);
  Triad::operator--();
  return copy;
}

Vector3D operator*(const Vector3D &value, double scalar) {
  return Vector3D(value.getFirst() * scalar, value.getSecond() * scalar,
                  value.getThird() * scalar);
}

Vector3D operator*(double scalar, const Vector3D &value) {
  return value * scalar;
}

bool operator==(const Vector3D &lhs, const Vector3D &rhs) {
  return std::fabs(lhs.getFirst() - rhs.getFirst()) < kEpsilon &&
         std::fabs(lhs.getSecond() - rhs.getSecond()) < kEpsilon &&
         std::fabs(lhs.getThird() - rhs.getThird()) < kEpsilon;
}

bool operator!=(const Vector3D &lhs, const Vector3D &rhs) {
  return !(lhs == rhs);
}

bool operator<(const Vector3D &lhs, const Vector3D &rhs) {
  return static_cast<double>(lhs) < static_cast<double>(rhs) - kEpsilon;
}

bool operator<=(const Vector3D &lhs, const Vector3D &rhs) {
  return lhs < rhs || lhs == rhs;
}

bool operator>(const Vector3D &lhs, const Vector3D &rhs) { return rhs < lhs; }

bool operator>=(const Vector3D &lhs, const Vector3D &rhs) {
  return !(lhs < rhs);
}
