#include <iostream>
#include <string>
using namespace std;
int main(){
    string x = "abc";
    string y = "ABC";

    // if(x == y) cout<<"same";
    // else cout<<"not same";

    if(x > y) cout<<x<<" is greater than "<<y<<endl;
    else cout<<y<<" is greater than "<<x<<endl;
}