#include <iostream>
#include "Box.h"

using namespace std;

//Main function for the program
int main(){
    Box Box1;       //Declare Box1 of type Box
    Box Box2;       //Declare Box2 of type Box
    Box Box3;       //Declare Box3 of type Box
    double volume = 0.0;

    //box 1 specification
    Box1.SetLength(6.0);
    Box1.SetBreadth(13.0);
    Box1.SetHeight(10.0);

    //box 2 specification
    Box2.SetLength(12.0);
    Box2.SetBreadth(13.0);
    Box2.SetHeight(10.0);

    //volume of box 1
    volume = Box1.GetVolume();
    cout << "Volume of Box1 : " << volume << endl;

    //Add two objeects as follows
    Box3 = Box1 + Box2;

    //volume of box 3
    volume = Box2.GetVolume();
    cout << "Volume of Box3 : " << volume << endl;

    return 0;
}