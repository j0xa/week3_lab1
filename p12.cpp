#include <iostream>
using namespace std ;

int main() {
    int n;
    cout<<"enter the number of students: ";
    cin>>n;
    int first=n/11;
    int last=n%10;
    cout<<"In first group ="<<first<<endl;
    cout<<"In last group ="<<last;
    return 0;
}