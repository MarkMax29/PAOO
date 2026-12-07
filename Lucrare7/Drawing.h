
#ifndef DRAWING_H
#define DRAWING_H

#include "Shape.h"

#include <memory>

namespace Geometry {

class Drawing {
private:
    std::unique_ptr<Shape> shape_;

public:
    explicit Drawing(std::unique_ptr<Shape> shape);

    Drawing(const Drawing& other);
    Drawing(Drawing&& other) noexcept;

    Drawing& operator=(const Drawing& other);
    Drawing& operator=(Drawing&& other) noexcept;

    void show() const;
    void scale(double factor);
};

}

#endif
