
#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Shape.h"

namespace Geometry {

class Triangle : public Shape {
private:
    double base_;
    double height_;

public:
    Triangle(double base, double height);

    double area() const override;
    std::string type() const override;
    void scale(double factor) override;

    std::unique_ptr<Shape> clone() const override;
};

}

#endif
