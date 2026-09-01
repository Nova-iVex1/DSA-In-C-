#include<iostream>
using namespace std;
int main(){
    int l,b;
    cout<<"Enter length: ";
    cin>>l;
    cout<<"Enter a breadth: ";
    cin>>b;
    int area = l * b;
    int perimeter = 2 * (l + b);
    if(area > perimeter){
        cout<<"Area of rectangle is greater than Perimeter of rectangle";
    }
    else if(area < perimeter){
        cout<<"Perimeter of rectangle is greater than Area of rectangle";
    }
    else{
        cout<<"Area and Perimeter Both are equal";
    }
}