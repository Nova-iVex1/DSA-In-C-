#include <iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character: ";
    cin>>ch;
    if((int)ch >= 65 && (int)ch <= 90) cout<<"An uppercase English alphabet";
    else if((int)ch >= 97 && (int)ch <= 122) cout<<"A lowercase English alphabet";
    else if((int)ch >= 48 && (int)ch <= 57) cout<<"A numerical digit";
    else cout<<" A special character";
}