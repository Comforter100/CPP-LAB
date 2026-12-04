#include "Triangle.h"
namespace shapes{
    Triangle::Triangle(){}
    Triangle::Triangle(double newBase, double newHeight){
        setBase(newBase);
        setHeight(newHeight);
    }
    Triangle::~Triangle(){}

    void Triangle::setBase(double newBase){
        base = newBase;
    }

    void Triangle::setHeight(double newHeight){
        height = newHeight;
    }

    double Triangle::getBase(){
        return base;
    }

    double Triangle::getHeight(){
        return height;
    }


}
