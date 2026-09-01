#include <iostream>
using namespace std;
int main(){
    double m,d,t;
    cout<<"Marked Price: ";
    cin>>m;
    cout<<"Discount: ";
    cin>>d;
    cout<<"Tax: ";
    cin>>t;
    float Discounted_price = m - (d / 100.0) * m;
    float Final_Price = Discounted_price * (1.0 + t / 100.0);
    cout<<Final_Price;
}