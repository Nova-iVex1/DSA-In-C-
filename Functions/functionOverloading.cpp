#include<iostream>
using namespace std;
void fun(){
    cout<<"Hii"<<endl;;
}
void fun(int x){           // if we dont pass any parameter it will give error
    cout<<"Good Morning"<<endl;;
}
// THIS WILL GIVE YOU ERROR
// void fun(int x = 1){           
//     cout<<"Good Morning"<<endl;;
// }
void fun(int x, int y){
    cout<<"Ayan Sidd!"<<endl;;
}
int main(){
    fun();
    fun(1);
    fun(1,2);
}