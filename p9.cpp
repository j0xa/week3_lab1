#include <iostream>
using namespace std ;

int main() {
    float inv;
    cout<<"Enter the initial velocity in meters per second: ";
    cin>>inv;
    float fiv;
    cout<<"Enter the final velocity in meters per second: ";
    cin>>fiv;
    float t;
    cout<<"Enter the time taken in seconds: ";
    cin>>t;
    float a=(fiv-inv)/t;
    cout<<"a="<<a;
    return 0;
}