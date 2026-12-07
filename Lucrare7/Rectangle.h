
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape.h"

namespace Geometry {

class Rectangle : public Shape {
private:
    double width_;
    double height_;

public:
    Rectangle(double width, double height);

    double area() const override;
    std::string type() const override;
    void scale(double factor) override;

    std::unique_ptr<Shape> clone() const override;
};

}

#endif
