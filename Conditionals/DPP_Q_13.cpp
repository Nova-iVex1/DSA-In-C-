#include <iostream>
using namespace std;
int main(){
    int n,S;
    cout<<"Enter the number of sides of a simple polygon: ";
    cin>>n;
    cout<<"Enter the sum of all its interior angles:";
    cin>>S;
    if (n>2 && S == (n-2) * 180) cout<<"Valid Polygon";
    else cout<<"Invalid Polygon";
}