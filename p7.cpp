#include <iostream>
using namespace std ;

int main() {
    float x;
    cout<<"Enter x : " ;
    cin>>x ;
    float y;
    cout<<"Enter y : " ;
    cin>>y ;
    float a=pow(x,2) ;
    float t=(3*(a+3))/((y/4)+3);
    cout<<"t="<<t;
    return 0;
}