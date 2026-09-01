#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: ";
    cin >> n;
    int x = n - 293;
    int flag = 0;
    if (x < 0)
    {
        flag = 1;
        x = -x;
    }
    int rev = 0;
    while (x > 0)
    {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    if (flag == 1)
    {
        rev = -rev;
    }
    cout << rev << endl;
}