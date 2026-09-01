#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
    if (n % 15 == 0) cout<<"Divided by Both 3 and 5";
    else cout<<" Not Divisible by Both 3 and 5";
}