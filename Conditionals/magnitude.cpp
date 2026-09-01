#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    if(n < 0){
        n = -n;
    }
    if (n < 69){ 
        cout<<"Its magnitude is smaller than 69";
    }
    else{
        cout<<"Its magnitude isn't smaller than 69";
        }
}