#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int x = n % 7;
    int y;
    if (x == 0) cout<<0;
    else{
        y = 7-x;
        cout<<"Add "<<y<<" in "<<n<<" to make it exatly divisible by 7";
    }
}

// without if else -->
//                      int remainder = n % 7;
//                      int toAdd = (7 - remainder) % 7;
//                      cout << toAdd;