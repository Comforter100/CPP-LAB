#include "Rectangle.h"

Rectangle::Rectangle(){
    length = 0;
    width = 0;
}

Rectangle::Rectangle(float len, float wid){
    setWidth(wid);
    setLength(len);

    /*same with writing this way
    length = len;
    width = wid;*/
}

Rectangle::~Rectangle(){
    
}
void Rectangle::setLength(float newLength){
    length = newLength;
}

void Rectangle::setWidth(float newWidth){
    width = newWidth;
}

float Rectangle::getLength(){
    return length;
}

float Rectangle::getWidth(){
    return width;
}

float Rectangle::getArea(){
    return length * width;
}

