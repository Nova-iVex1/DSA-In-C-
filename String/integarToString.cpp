// Fix this code for negative input also
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;

    // Built-in function
    // TC = O(n)
    string s = to_string(n);
    cout<<s<<endl;

    // Without Built-in function
    // string s = "";
    // while(n != 0){
    //     int lastDigit = n % 10;
    //     char ch = lastDigit + 48;
    //     s.push_back(ch);
    //     n /= 10;
    // }
    // reverse(s.begin(), s.end());
    // cout<<s<<endl;
}
