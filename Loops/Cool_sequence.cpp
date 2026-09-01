#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    // for(int i=1; i <= n; i++){
    //     cout<<i<<" ";
    //     cout<<n-i+1<<" ";
    // }

    
    // Another Method-
    int a = 1;
    int b = n;
    for(int i=1; i <= 2*n; i++){
        if (i%2 != 0){
            cout<<a<<" ";
            a++;
        }
        else{
            cout<<b<<" ";
            b--;
        }
    }
}
