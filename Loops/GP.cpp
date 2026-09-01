// GP - 1,2,4,8,16,...upto 'n' terms
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int a = 1, r = 2;
    for(int i=1; i<=n; i++){
        cout<<a<<" ";
        a *= r;
    }
}