
#include "Drawing.h"
#include "Rectangle.h"
#include "Triangle.h"

#include <iostream>
#include <memory>
#include <utility>

int main()
{
    using Geometry::Drawing;
    using Geometry::Rectangle;
    using Geometry::Triangle;

    // INHERITANCE, VIRTUAL FUNCTIONS, INTERFACE
    std::cout << "=== INHERITANCE, VIRTUAL FUNCTIONS, INTERFACE ===\n";

    std::unique_ptr<Geometry::Shape> shape1 =
        std::make_unique<Rectangle>(4, 3);

    std::unique_ptr<Geometry::Shape> shape2 =
        std::make_unique<Triangle>(6, 4);

    std::cout << shape1->type() << ": "
              << shape1->area() << '\n';

    std::cout << shape2->type() << ": "
              << shape2->area() << '\n';


    // COPY ASSIGNMENT
    std::cout << "\n=== COPY ASSIGNMENT ===\n";

    Drawing a(std::make_unique<Rectangle>(4, 3));
    Drawing b(std::make_unique<Triangle>(6, 4));

    b = a;

    a.scale(2);

    std::cout << "a after scaling: ";
    a.show();

    std::cout << "b (independent copy): ";
    b.show();

    // Self-assignment
    b = b;

    std::cout << "b after self-assignment: ";
    b.show();


    // MOVE ASSIGNMENT
    std::cout << "\n=== MOVE ASSIGNMENT ===\n";

    Drawing c(std::make_unique<Triangle>(10, 2));

    c = std::move(a);

    std::cout << "a after move: ";
    a.show();

    std::cout << "c after move: ";
    c.show();

    return 0;
}
