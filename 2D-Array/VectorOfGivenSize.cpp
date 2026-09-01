#include <iostream>
#include <vector>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows : ";
    cin>>m;
    cout<<"Enter column : ";
    cin>>n;
    vector<vector<int>> arr(m , vector<int>(n));
    // for(int i=0; i<m; i++){
    //     for(int j=0; j<n; j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    //  Adding a row
    arr.push_back(vector<int>(4,1));
    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[i].size(); j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}