// Display this AP - 2,5,8,11,...upto 'n' terms
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    // for(int i=2; i<= 3*n-1; i+=3){
    //     cout<<i<<" ";
    // }

    // for(int i=1; i<=n; i++){
    //     cout<<3*i-1<<" ";
    // }

    // this is modular code we can print any AP by changing a and d;
    int a = 2, d = 3;
    for(int i=1; i<=n; i++){
        cout<<a<<" ";
        a += d;
    }
}
