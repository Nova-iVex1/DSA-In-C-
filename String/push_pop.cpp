#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s = "ayan";
    // s.push_back('4');
    // s.pop_back();

    // sort(s.begin(), s.end());
    reverse(s.begin(), s.end());

    cout<<s;
}