#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int nsp = n - 1;
    int nst = 1;
    // for (int i = 1; i <= n; i++){
    //     for (int j = 1; j <= nsp; j++){
    //         cout << "  ";
    //     }
    //     nsp -= 1;
    //     for (int j = 1; j <= 2 * i - 1; j++){
    //         cout << "*" << " ";
    //     }
    //     nst += 2;
    //     cout << endl;
    // }
    // nsp = 1;
    // nst = 2*n-3;
    // for (int i = 1; i <= n-1; i++){
    //     for (int j = 1; j <= nsp; j++){
    //         cout << "  ";
    //     }
    //     nsp += 1;
    //     for (int j = 1; j <= nst; j++){
    //         cout << "*" << " ";
    //     }
    //     nst -= 2;
    //     cout<<endl;
    // }
    for (int i = 1; i <= 2*n-1; i++){
        for (int j = 1; j <= nsp; j++){
            cout << "  ";
        }
        for (int j = 1; j <= nst; j++){
            cout << "*" << " ";
        }
        if(i<n){
            nsp -= 1;
            nst += 2;
        }
        else{
            nsp += 1;
            nst -= 2;
        }
        cout << endl;
    }
}