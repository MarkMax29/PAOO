
#include "Rectangle.h"

#include <memory>

namespace Geometry {

Rectangle::Rectangle(double width, double height)
    : width_(width), height_(height)
{
}

double Rectangle::area() const
{
    return width_ * height_;
}

std::string Rectangle::type() const
{
    return "Rectangle";
}

void Rectangle::scale(double factor)
{
    width_ *= factor;
    height_ *= factor;
}

std::unique_ptr<Shape> Rectangle::clone() const
{
    return std::make_unique<Rectangle>(*this);
}

}
