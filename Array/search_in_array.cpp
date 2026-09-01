#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter Array Size: ";
    cin>>n;

    int arr[n];

    cout<<"Enter Array Element: ";
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }

    int key;
    cout<<"Enter a key: ";
    cin>>key;

    bool flag = false;

    for(int i=0; i<=n-1; i++){
        if(key == arr[i]){
            flag = true;
            break;
        }
    }
    if (flag == true) cout<<"Element Found";
    else cout<<"Element Not Found";
}