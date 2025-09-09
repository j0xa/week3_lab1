#include <iostream>
using namespace std ;

int main() {
    float d;
    cout<<"Enter the distance: ";
    cin>>d;
    float f;
    cout<<"Enter the efficiency in mpg: ";
    cin>>f;
    float p;
    cout<<"Enter the price of galon of gas: ";
    cin>>p;
    float t=p*(d/f);
    cout<<"The cost of driving is $"<<t<<endl;
    return 0;
}