// Write a program to take a number as input and compute the product of all its individual digits
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int product = 1;
    if (n < 0) n = -n;
    if (n == 0) product = 0;
    while(n != 0){
        product *= (n % 10);
        n /= 10;
    }
    cout<<"Product of all its individual digits = "<<product;
}