#include "Area.h"

namespace shapes{
    double Area::squareArea(Square square_1){
        return square_1.getLength() * square_1.getLength();
    }
    double Area::triangleArea(Triangle triangle_1){
        return 0.5 * triangle_1.getBase() * triangle_1.getHeight();
    };
    double Area::circleArea(Circle circle_1){
        return 3.14 * circle_1.getRadius() * circle_1.getRadius();
    };
}