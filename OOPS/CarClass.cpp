#include <iostream>
using namespace std;
class Car{
    public:
        string name;
        int power;
        float mileage;
        int price;
        bool isE20Campatible;
};
int main(){
    
    Car c1;
    c1.name = "Kia Sonet";
    c1.power = 118;
    c1.mileage = 9.2;
    c1.price = 775000;
    c1.isE20Campatible = true;

    Car c2 = { "Toyota Fortuner", 200, 7.6, false };  // u have to follow order in this method

    cout<<c2.power<<endl;

    cout<<c1.name<<endl;
}