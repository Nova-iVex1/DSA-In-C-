#include <iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter 1st number: ";
    cin>>x;
    cout<<"Enter 2nd number: ";
    cin>>y;
    if (x == 0 || y == 0) cout<<"Product is Zero";
    else if (x > 0 && y > 0) cout<<"Product is Positive";
    else if (x < 0 && y < 0) cout<<"Product is Positive";
    else  cout<<"Product is Negative";
}