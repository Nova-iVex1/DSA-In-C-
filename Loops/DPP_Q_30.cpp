#include <iostream>
using namespace std;
int main()
{
    double a;
    cout << "Enter base: ";
    cin >> a;

    int b;
    cout << "Enter power: ";
    cin >> b;
    
    double result = 1;
    int temp = abs(b);


    for(int i=1; i<=temp; i++){
            result *= a;
        }

    if(b < 0) {
         result = 1 / result;
    }

    cout<<result;
}
