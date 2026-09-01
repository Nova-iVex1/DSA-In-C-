#include <iostream>
#include <string>
using namespace std;
int main(){
    string s = "Mohd Sadiq";
    // for(int i=0; i<s.length(); i++){
    //     cout<<s[i];
    // }

    for(char ch : s){
        cout<<ch;
    }
}