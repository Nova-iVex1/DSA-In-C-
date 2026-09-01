#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter 1st number: ";
    cin>>x;
    cout<<"Enter 2nd number: ";
    cin>>y;
    if (x > y){
        int temp = x;
        x = y;
        y = temp;
    }
    for(int i= x+1; i < y; i++){
        int k = 0;
        int temp = i;
        for(int j=1; j<=temp; j++){
            if(temp%j == 0) k++;
            }
        if(k <= 2) cout<<temp<<" ";
    }
}
