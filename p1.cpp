#include <iostream>
using namespace std ;

int main() {
    int intNumber = 24;
    double doubleNumber = 45.1234;
    float floatNumber = 3.1415 ;
    bool boolean = true;
    char charName= 'A';
    cout << "Value of integer is  " <<intNumber << " Size is "<< sizeof(intNumber) << endl ;
    cout << "Value of double is " <<doubleNumber << " Size is "<< sizeof(doubleNumber) << endl ;
    cout << "Value of float is " <<floatNumber << " Size is "<< sizeof(floatNumber) << endl ;
    cout << "Value of Char is " <<charName << " Size is "<< sizeof(charName) << endl ;
    cout << "Value of Boolean is " <<boolean << " Size is "<< sizeof(boolean) << endl ;
    return 0;
}