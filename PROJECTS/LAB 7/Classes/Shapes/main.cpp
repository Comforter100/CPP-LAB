#include <iostream>
#include "Square.h"
#include "Triangle.h"
#include "Circle.h"
#include "Area.h"

using namespace std;
using namespace shapes;

void shapeChoice(int choice);
void options();

int main(){
    while(true){
        options();
    }

    return 0;    
}
void options(){
    cout <<" " << endl;
    cout << "Enter 1 for Calculate the area of a square" << endl;
    cout << "Enter 2 for Calculate the area of a triangle" << endl;
    cout << "Enter 3 for Calculate the area of a circle" << endl;
    cout << "Enter 0 for Quit" << endl;
    int choice;
    cin >> choice;
    shapeChoice(choice);

}
void shapeChoice(int choice){
    if(choice == 1){  
        cout << "\nEnter the side length of the square: " ;    
        double length;
        cin >> length;
        Square square_1(length);
        cout << "The Area of a square with side length: "<<square_1.getLength() <<" is: "<<shapes::Area::squareArea(square_1);
        cout << endl ;

    }else if(choice == 2){
        cout << "\nEnter the base of the triangle: ";
        double base, height;
        cin >> base;
        cout <<"Enter the height of the triangle: ";
        cin >> height;
        Triangle triangle_1(base, height);
        cout << "The area of the triangle with base side: " << base << " and height: "<< height << " is: "<<shapes::Area::triangleArea(triangle_1) << endl;

    }else if(choice  == 3){
        Circle circle_1;
        cout << "\nEnter the radius of the circle: ";
        double radius;
        cin >> radius;
        circle_1.setRadius(radius);
        cout <<"The area of the circle with radius: "<<circle_1.getRadius() << " is: " <<shapes::Area::circleArea(circle_1)<< endl;
        
    }else if(choice == 0){
        cout << "Exiting......" << endl;
        exit(0);
    }else{
        cout << "Make sure to Enter a valid option! "<< endl;
        options();
    }

}