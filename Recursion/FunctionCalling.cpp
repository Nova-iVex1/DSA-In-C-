#include <iostream>
using namespace std;
void Aryan(){
    cout<<"Aryan"<<endl;
}
void param(){
    Aryan();
    cout<<"Param"<<endl;
    Aryan();
}
void Kartik(){
    Aryan();
    cout<<"Kartik"<<endl;
    param();
}
int main(){
    Kartik();
    param();
    Aryan();
}