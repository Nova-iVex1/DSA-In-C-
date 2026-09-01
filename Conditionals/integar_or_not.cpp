#include<iostream>
using namespace std;
int main(){
    float n;
    cout<<"Enter a Real number: ";
    cin>>n;
    float m = (int)n;   // we also can do int m = n;
    if(n == m){
        cout<<"This number is Integar";
    }
    else{
        cout<<"This number isn't an Integar";
    }
}