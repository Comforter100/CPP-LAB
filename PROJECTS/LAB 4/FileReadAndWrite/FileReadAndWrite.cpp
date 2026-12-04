#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char data[100];

    //open a text file in write mode.
    ofstream outfile;
    outfile.open("afile.txt");

    cout << "Writing to the file " << endl;
    cout << "Enter your name: ";
    cin.getline(data, 100);

    //write inputted data into the text file.
    outfile << data << endl;
    
    cout << "Enter your age: ";
    cin >> data;
    cin.ignore();

    //again write inputted data into the text file
    outfile << data << endl;

    //close the opened file.
    outfile.close();

    //open a text file in read mode
    ifstream infile;
    infile.open("afile.txt");

    cout << "Readig from the file" << endl;
    infile >> data;
    
    //write the data at the screen
    cout << data << endl;

    //again read the data from the file and displaaay it
    infile >> data;
    cout << data << endl;

    //close the opened file
    infile.close();

    //Open file
    string name[] = {"comfort"};
    return 0;
}