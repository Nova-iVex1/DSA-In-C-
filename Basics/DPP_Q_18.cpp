#include <iostream>
using namespace std;
int main(){
    double m,v;
    cout<<"Enter Mass in kg: ";
    cin>>m;
    cout<<"Enter Velocity in m/s: ";
    cin>>v;
    double Kinetic_Energy = (1.0/2.0) * m * v * v;
        cout<< "Kinetic_Energy = " << ( Kinetic_Energy);
}