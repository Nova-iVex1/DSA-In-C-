#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n <= 500)
    {
        for (int i = n + 1 ; ; i++)
        {
            int count = 0;
            for (int j = 2; j <= sqrt(i); j++)
            {
                if (i % j == 0){
                    count += 1;
                    break;
                }
            }
            if (count == 0)
            {
                cout << (i);
                break;
            }
        }
    }
    else{
        cout<<"Invalid Input";
    }
}
