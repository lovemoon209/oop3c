#pragma once

#include "Triad.h"

class Vector3D : public Triad {
public:
  Vector3D();
  Vector3D(double x, double y, double z);
  Vector3D(const Vector3D &other);

  Vector3D &operator=(const Vector3D &other);

  std::string toString() const override;
  operator std::string() const;
  operator double() const;

  Vector3D &operator++() override;
  Vector3D operator++(int);
  Vector3D &operator--() override;
  Vector3D operator--(int);

  friend Vector3D operator*(const Vector3D &value, double scalar);
  friend Vector3D operator*(double scalar, const Vector3D &value);
  friend bool operator==(const Vector3D &lhs, const Vector3D &rhs);
  friend bool operator!=(const Vector3D &lhs, const Vector3D &rhs);
  friend bool operator<(const Vector3D &lhs, const Vector3D &rhs);
  friend bool operator<=(const Vector3D &lhs, const Vector3D &rhs);
  friend bool operator>(const Vector3D &lhs, const Vector3D &rhs);
  friend bool operator>=(const Vector3D &lhs, const Vector3D &rhs);
};
