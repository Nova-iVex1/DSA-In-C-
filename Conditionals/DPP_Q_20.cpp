#include <iostream>
using namespace std;
int main(){
    double x;
    cout<<"Enter the consumption units: ";
    cin>> x;
    double baseBill;
    if (x <= 100){
        x *= 1.50;
        baseBill = x;
    }
    else if (x <= 300){
        x = (100 * 1.50) + (x - 100) * 2.50;
        baseBill = x;
    }
    else {
        x = (100 * 1.50) + (200 * 2.50) + (x - 300) * 4.00;
        baseBill = x;
    }
    double additional_charges = (baseBill * 15) / 100;
    cout<<(baseBill += additional_charges);
}