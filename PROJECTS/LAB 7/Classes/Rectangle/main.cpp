#include <iostream>
#include "Rectangle.h"
using namespace std;

int main(){
    Rectangle Rectangle_1;
    float length_1;
    cout << "Enter the length of the Rectangle_1: ";
    cin >> length_1;
    Rectangle_1.setLength( length_1);
    float width_1;
    cout << "Enter the width of Rectangle_1: ";
    cin >> width_1;
    Rectangle_1.setWidth( width_1);
    cout << "The Area of the Rectangle_1 is: "<< Rectangle_1.getArea() << endl; 

    cout << "Initialize  Rectangle_2 using constructor " << endl;

    
    cout << "Enter the length of Rectangle_2: ";
    float length_2;
    cin >> length_2;
    cout << "Enter the width of Rectangle_2: ";
    float width_2;
    cin >> width_2;
    Rectangle Rectangle_2(length_2,width_2);
    cout << "The Area of Rectangle_2 is: " << Rectangle_2.getArea() << endl;


    return 0;
}