/* Write a program that takes two integers as input and prints all the even numbers located 
   strictly between them */
#include<iostream>
using namespace std;
int main(){
    int x,y,k=0;
    cout<<"Enter 1st number: ";
    cin>>x;
    cout<<"Enter 2nd number: ";
    cin>>y;
    if (x < y){
        for(int i=x+1; i<y; i++){
            if(i%2 == 0){
                cout<<i<<" ";
                k++;
            }
        }
    }
    else{
        for(int i=y+1; i<x; i++){
            if(i%2 == 0){
                cout<<i<<" ";
                k++;
            }
        }
    }
    if (k == 0) cout<<"There is no even number present between them";
}