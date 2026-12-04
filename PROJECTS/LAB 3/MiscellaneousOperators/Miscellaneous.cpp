#include <iostream>
using namespace std;
enum
    MONTHS{
        JANUARY = 1,
        FEBRUARY,
        MARCH,
        APRIL,
        MAY,
        JUNE,
        JULY,
        AUGUST,
        SEPTEMBER,
        OCTOBER,
        NOVEMBER,
        DECEMBER
    
};

int main() {
cout << "Enumerated constant length: "<< sizeof(MONTHS) << endl;
cout << "Enumerated variable constant length: "<< sizeof(JANUARY) << endl;
bool check;
MONTHS::JANUARY == 1? check = true : check = false;

if(check){
    cout << "Successfully configured the months" << endl;
} else{
    cout << "Wrong months configuration!" << endl;
}

int c = 1;
int* pc = &c;
cout << pc;

return 0;

}