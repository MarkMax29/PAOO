
#include "Drawing.h"

#include <iostream>
#include <utility>

namespace Geometry {

// Constructor
Drawing::Drawing(std::unique_ptr<Shape> shape)
    : shape_(std::move(shape))
{
}

// Copy constructor
Drawing::Drawing(const Drawing& other)
    : shape_(other.shape_ ? other.shape_->clone() : nullptr)
{
}

// Move constructor
Drawing::Drawing(Drawing&& other) noexcept
    : shape_(std::move(other.shape_))
{
}

// Copy assignment
Drawing& Drawing::operator=(const Drawing& other)
{
    if (this != &other) {
        auto copy = other.shape_
            ? other.shape_->clone()
            : nullptr;

        shape_ = std::move(copy);
    }

    return *this;
}

// Move assignment
Drawing& Drawing::operator=(Drawing&& other) noexcept
{
    if (this != &other) {
        shape_ = std::move(other.shape_);
    }

    return *this;
}

// Display
void Drawing::show() const
{
    if (shape_) {
        std::cout << shape_->type()
                  << " - area: "
                  << shape_->area() << '\n';
    } else {
        std::cout << "Drawing without shape\n";
    }
}

// Scale figure
void Drawing::scale(double factor)
{
    if (shape_) {
        shape_->scale(factor);
    }
}

}
