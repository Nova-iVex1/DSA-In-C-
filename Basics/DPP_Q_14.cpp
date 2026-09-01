#include <iostream>
using namespace std;
int main(){
    float a,r;
    cout<<"Enter the length of one side of a Square: ";
    cin>>a;
    float area_of_Square = a * a;
    cout<<"Enter the Radius of Circle: ";
    cin>>r;
    float area_of_Circle = 3.14 * r * r;
    float area_of_shaded_region = area_of_Square - area_of_Circle;
    cout<<"area_of_shaded_region = "<<area_of_shaded_region;
}