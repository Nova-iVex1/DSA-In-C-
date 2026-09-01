#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++)
        {
            cout<<min(i,j) << " ";
        }
        for (int j=n-1; j>=1; j--)
        {
            cout<<min(i,j) << " ";
        }
        cout<<endl;
    }
    for (int i=n-1; i>=1; i--){
        for (int j=1; j<=n; j++)
        {
            cout<<min(i,j) << " ";
        }
        for (int j=n-1; j>=1; j--)
        {
            cout<<min(i,j) << " ";
        }
        cout<<endl;
    }
}

// #smaller version of this code -->
// 1st Method:
// int nst = n-1;
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=i; j++){
//         cout<<j<<" ";
//     }
//     for(int j=1; j<=nst; j++){
//         cout<<i<<" ";
//     }
//     nst--;
//     cout<<endl;
// }

// 2nd Method:
// for(int i=1; i<=n; i++){
//     for(int j=1; j<=n; j++){
//         if (i<=j) cout<<i<<" ";
//         else cout<<j<<" ";
//     }
//     cout<<endl;
// }