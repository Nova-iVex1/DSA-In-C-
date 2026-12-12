#include <iostream>
#include <vector>
using namespace std;
int main(){
    int count = 0;
    int arr[] = {2,5,2,6,5,8,1,2,1,8,6};
    int n = sizeof(arr) / sizeof(int);
    for(int i=0; i<n; i++){
        if(arr[i] % 2 != 0){
            bool flag = false;
            for(int j=0; j<i; j++){
                if(arr[j] == arr[i]){
                    flag = true;
                    break;
                }
        }
            if (flag) 
                continue;
            count++;
        }

        
    }
    cout<<count;
}