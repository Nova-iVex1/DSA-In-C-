#include <iostream>
using namespace std;
int main(){
    double x1,x2,x3,y1,y2,y3;
    cout<<"Enter 1st cordinate: ";
    cin>>x1>>y1;
    cout<<"Enter 2nd cordinate: ";
    cin>>x2>>y2;
    cout<<"Enter 3rd cordinate: ";
    cin>>x3>>y3;
    if ((y2 - y1) * (x3 - x2) == (y3 - y2) * (x2 - x1))
    cout<<"Points are collinear";
    else 
    cout<<"Points are not collinear";
}