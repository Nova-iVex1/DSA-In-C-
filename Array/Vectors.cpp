#include <iostream>
#include <vector>
using namespace std;
int main(){
    // vector<int> arr(5);
    vector<int> arr(5,18);
    int n = arr.size();
    cout<<n<<endl;
    for(int i=0; i<5; i++){
        cout << arr[i]<<" ";
    }

    cout<<endl;
    arr.push_back(5);

    for(int i=0; i<arr.size(); i++){
        cout << arr[i]<<" ";
    }
    cout<<endl;
    cout<<arr.size()<<endl;
}