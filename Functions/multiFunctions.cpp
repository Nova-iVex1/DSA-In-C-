#include<iostream>
using namespace std;
void Sumit(){
    cout<<"Hii Sumit"<<endl;
}
void Arjun(){
    Sumit();
    cout<<"Hii Arjun"<<endl;
//  Sumit();
}
void function(){
    cout<<"Hii Anu"<<endl;
    Arjun();
}
int main(){
    function();
}