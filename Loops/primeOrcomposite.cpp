#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    bool flag = false;
    for(int i=2; i<=sqrt(n); i++){   // we also can use condition i <= n-1 
       if(n%i == 0) {
       flag = true;
       break;
       }
    }
    if(n == 1) cout<< "neither prime nor composite";
    else if(flag == true) cout<<" composite number";
    else cout<<"Prime number";
}