#include<iostream>
using namespace std;

// void fun(int x, float y){
//     cout<<"Sahib"<<endl;;
// }
// void fun(float y, int x){
//     cout<<"Dhruv"<<endl;;
// }

void fun(int x, char y){
    cout<<"Sahib"<<endl;;
}
void fun(char y, int x){
    cout<<"Dhruv"<<endl;;
}

int main(){
    
    // fun(18,3.14);
    // fun(3.7, 0);

    fun(38, 'A');
    // fun('x', 3);
    // fun(34,97);  WILL GUVE YOU ERROR....

}