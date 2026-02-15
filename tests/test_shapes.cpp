#include <gtest/gtest.h>
#include "../src/Circle.h"
#include "../src/Rectangle.h"

TEST(ShapeTest, CircleArea) {
    Circle c(2);
    EXPECT_NEAR(c.area(), 12.566, 0.01);
}

TEST(ShapeTest, RectangleArea) {
    Rectangle r(4, 5);
    EXPECT_DOUBLE_EQ(r.area(), 20);
}

TEST(ShapeTest, PolymorphismWorks) {
    Shape* s = new Circle(3);
    EXPECT_NEAR(s->area(), 28.27, 0.01);
    delete s;
}
