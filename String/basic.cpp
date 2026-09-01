#include <iostream>
#include <string>
using namespace std;
int main(){
    // Way-1 to declare string
    // char str[] = {'A' , 'y' , 'a' , 'n'}; 

    // Way-2 to declare string
    // string x = "Ayan Siddiqui";

    // cout<<x;

    // input in string 
    // there is a problem to take input like this
    // string s;
    // cin>>s;
    // cout<<s;

    // to fix the problem we use getline to take input
    string s;
    getline(cin,s);
    cout<<s;
}