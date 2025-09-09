#include <iostream>
using namespace std ;

int main() {
    float x ;
    cout<<"Enter diameter: ";
    cin>>x ;
    float r=x/2;
    float pi=3.14 ;
    float y =pi * r * r;
    cout<<"The area is: "<<y ;
    return 0;
}