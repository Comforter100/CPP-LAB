#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;

    //check if similar name file exist

    ifstream myfile("A:\\PROGRAMMING\\CPP\\LAB\\PROJECTS\\LAB 4\\WriteToTextFile\\example.txt");

    if(myfile.is_open()){
        while (getline(myfile, line)){
            cout << line << '\n';
        }
        myfile.close();
    }else{
        cout << "Unable to open file!";
    }

    return 0;
}