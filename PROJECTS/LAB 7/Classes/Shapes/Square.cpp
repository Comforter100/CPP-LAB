#include "Square.h"

namespace shapes{

    Square::Square(){

    }
    Square::Square(double newLength){
        setLength(newLength);
    }
    Square::~Square(){}

    void Square::setLength(double newLength){
        length = newLength;
    }

    double Square::getLength(){
        return length;
    }
}