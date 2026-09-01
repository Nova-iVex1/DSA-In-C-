#include <iostream>
using namespace std;
int main()
{
    int K;
    cout<<"Enter a number: ";
    cin >> K;
    for (int a = 1; a <= K; a++){
        for (int b = 1; b <= K; b++){
            cout << a << ", " << b << endl;
        }
    }
}