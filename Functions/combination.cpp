#include<iostream>
using namespace std;
int fact(int x){
    int fact = 1;
    for(int i=1; i<=x; i++){
        fact *= i;
    }
    return fact;
}
double ncr (int n, int r){
    return fact(n) / (fact(r) * fact(n-r));
}
int main(){
    int n,r;
    cout<<"Enter n and r: ";
    cin>>n>>r;
    cout<<ncr(n, r);
}