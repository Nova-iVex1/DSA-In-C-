#include <iostream>
using namespace std;
int main(){
    float x,y,z;
    cout<<"Enter three side dimensions: ";
    cin>>x>>y>>z;
    if (x + y > z || y + z > x || z + x > y){
        if(x == y && y == z) cout<<"Equilateral Triangle";
        else if (x == y || y == z || z == x) cout<<"Isosceles Triangle";
        else if (x != y && y != z && z != x) cout<<"Scalene Triangle";
    }
    else
    cout<<"Not a Valid triangle";
}