#pragma once
#include "Square.h"
#include "Circle.h"
#include "Triangle.h"

namespace shapes{
    
    class Area{
        public:
            static double squareArea(Square square_1);
            static double triangleArea(Triangle triangle_1);
            static double circleArea(Circle circle_1);

    };
}