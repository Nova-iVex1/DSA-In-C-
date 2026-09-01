#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int rev = 0;
    int sum = n;
    while(n != 0){
        rev *= 10;
        rev += (n % 10);
        n /= 10;
    }
    sum += rev;
    cout<<"Sum of given number and its reverse: "<<sum;
}