#include "Circle.h"

namespace shapes{
    
    Circle::Circle(){}
    Circle::Circle(double newRadius){
        setRadius(newRadius);
    }
    Circle::~Circle(){}

    void Circle::setRadius(double newRadius){
        radius = newRadius;
    }

    double Circle::getRadius(){
        return radius;
    }
}