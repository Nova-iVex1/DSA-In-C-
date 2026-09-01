// Take two integers a and b (b = 0) as input. Print the result of ceiling integer division
// of a by b.

// Ceiling division always rounds up — e.g., ⌈7/2⌉ = 4, whereas normal integer division gives 3.5
#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter 1st number: ";
    cin>>a;
    cout<<"Enter 2nd number: ";
    cin>>b;
    int CD = (a+b-1) / b;
    cout<<CD;
}
