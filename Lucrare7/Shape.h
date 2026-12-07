
#ifndef SHAPE_H
#define SHAPE_H

#include <memory>
#include <string>

namespace Geometry {

class Shape {
public:
    virtual ~Shape() = default;

    virtual double area() const = 0;
    virtual std::string type() const = 0;
    virtual void scale(double factor) = 0;

    virtual std::unique_ptr<Shape> clone() const = 0;
};

}

#endif
