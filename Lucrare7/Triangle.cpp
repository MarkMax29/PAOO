
#include "Triangle.h"

#include <memory>

namespace Geometry {

Triangle::Triangle(double base, double height)
    : base_(base), height_(height)
{
}

double Triangle::area() const
{
    return base_ * height_ / 2.0;
}

std::string Triangle::type() const
{
    return "Triangle";
}

void Triangle::scale(double factor)
{
    base_ *= factor;
    height_ *= factor;
}

std::unique_ptr<Shape> Triangle::clone() const
{
    return std::make_unique<Triangle>(*this);
}

}
