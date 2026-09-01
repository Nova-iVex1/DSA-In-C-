#include <iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter 1st number: ";
    cin>>x;
    cout<<"Enter 2nd number: ";
    cin>>y;
    if (x%2 != 0 && y%2 != 0 ) cout<<"Both is Odd";
    else if (x%2 != 0 || y%2 != 0) cout<<"One is Odd";
    else cout<<"None is Odd";
}

// int oddCount = (a % 2 != 0) + (b % 2 != 0) ;
// if ( oddCount == 1) cout << "One is odd " << endl ;
// else if ( oddCount == 2) cout << " Both are odd " << endl ;
// else cout << " None is odd " << endl ;