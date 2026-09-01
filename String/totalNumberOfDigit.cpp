// without using loop
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;
    string s = to_string(abs(n));
    int TotalNumberOfDigit = s.length();
    cout<<TotalNumberOfDigit<<endl;
}
