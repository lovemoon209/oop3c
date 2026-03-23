#include "Object.h"
#include "Triad.h"
#include "Vector3D.h"
#include <gtest/gtest.h>
#include <string>

// --- Тести для класу Object (Статичний лічильник) ---
TEST(ObjectTest, CounterLogic) {
  int initialCount = Object::cont(); //
  {
    Vector3D v1; // Створює об'єкт
    Vector3D v2; // Створює об'єкт
    // Кожен Vector3D успадковує Object, тому count збільшується
    EXPECT_EQ(Object::cont(), initialCount + 2); //
  } // Об'єкти знищуються, count зменшується
  EXPECT_EQ(Object::cont(), initialCount);
}

// --- Тести для класу Triad ---
TEST(TriadTest, Increments) {
  Triad t(1.0, 2.0, 3.0);              //
  ++t;                                 // Стає (2.0, 3.0, 4.0)
  EXPECT_DOUBLE_EQ(t.getFirst(), 2.0); //

  t--;                                 // Стає (1.0, 2.0, 3.0)
  EXPECT_DOUBLE_EQ(t.getThird(), 3.0); //
}

// --- Тести для класу Vector3D ---
TEST(Vector3DTest, LengthAndComparison) {
  Vector3D v1(3.0, 4.0, 0.0);  //
  Vector3D v2(0.0, 0.0, 10.0); //

  // Перевірка оператора double (довжина sqrt(3^2 + 4^2) = 5)
  EXPECT_DOUBLE_EQ(static_cast<double>(v1), 5.0);

  // Перевірка порівняння за довжиною
  EXPECT_TRUE(v1 < v2);
  EXPECT_FALSE(v1 >= v2);
}

TEST(Vector3DTest, Multiplication) {
  Vector3D v(1.0, 2.0, 3.0); //
  Vector3D result = v * 3.0; //

  EXPECT_DOUBLE_EQ(result.getFirst(), 3.0); //
  EXPECT_DOUBLE_EQ(result.getSecond(), 6.0);
  EXPECT_DOUBLE_EQ(result.getThird(), 9.0);
}

TEST(Vector3DTest, EpsilonEquality) {
  Vector3D v1(1.0, 1.0, 1.0); //
  // Різниця 1e-12, що менше за kEpsilon (1e-9)
  Vector3D v2(1.000000000001, 1.0, 1.0);

  EXPECT_TRUE(v1 == v2); //
}

TEST(Vector3DTest, StringRepresentation) {
  Vector3D v(1.0, 1.0, 1.0);    //
  std::string s = v.toString(); //
  // Перевірка формату рядка "Vector3D(...)"
  EXPECT_EQ(s.substr(0, 8), "Vector3D");
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}