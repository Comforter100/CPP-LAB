#include <iostream>
using namespace std;

int main(){
    cout <<"INT AND IT'S MODIFIERS:" <<endl;
    cout << "Size of int : " <<sizeof(int) <<endl;
    cout << "Size of short int : " <<sizeof(short int) <<endl;
    cout << "Size of long int : " <<sizeof(long int) <<endl;
    cout <<"\n\n";
    cout << "FLOAT AND IT'S MODIFIERS: "<< endl;
    cout << "Size of float: " <<sizeof(float) <<endl;
  /*cout << "Size of short float : " <<sizeof(short float) <<endl;
    cout << "Size of long float : " <<sizeof(long float) <<endl;*/

    cout << "DOUBLE AND MODIFIERS: " << endl;
    cout << "Size of double: " <<sizeof(double) <<endl;
    /*cout <<"Size of short double " <<sizeof(short double) <<endl;*/
    cout << "Size of wchar_t : " << sizeof(wchar_t)<<endl;
    return 0;
}