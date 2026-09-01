#include <iostream>
#include <string>
using namespace std;
int main(){
    string s[] = {"Ayan", "Sid", "Sadiq"};
    cout<<s[1]<<endl;
    cout<<s[2][2]<<endl;
    cout<<sizeof(s)/sizeof(s[0])<<endl;
    // string object takes 24 bytes
}