#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cout << "Enter size: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int target;
    cout << "Enter target: ";
    cin >> target;
    int lo = 0, hi = n - 1;
    while (lo <= hi){
        int mid = (lo + hi) / 2;
        if (arr[mid] > target)
            hi = mid - 1;
        else if (arr[mid] < target)
            lo = mid + 1;
        else{
            cout << "Element found at index: " << mid;
            return 0;
        }
    }
    cout << "Element not found";
    return 0;
}
