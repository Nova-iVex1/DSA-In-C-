#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s;
    cout << "Enter a string : ";
    getline(cin, s);
    long long x = stoll(s);
    cout<<x<<endl;
}