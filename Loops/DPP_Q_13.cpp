// Take a positive integer N as input and compute the sum of all natural numbers from up to N using a loop
#include<iostream>
using namespace std;
int main(){
    int N;
    cout<<"Enter a number: ";
    cin>>N;
    int sum = 0;
    for(int i=1; i<=N; i++){
        sum += i;
    }
    cout<< "Sum = "<<sum;
}