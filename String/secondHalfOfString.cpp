#include <iostream>
#include <string>
using namespace std;
int main(){
    string s = "AYAN";
    int n = s.length();
    string substring = s.substr(n/2);
    cout<<substring<<endl;
}
