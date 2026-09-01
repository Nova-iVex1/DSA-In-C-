#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int x;
    cout<<"Enter a size of first array: ";
    cin>>x;
    vector<int> nums1(x);
    cout<<"Enter first array elements : ";
    for(int i=0; i<x; i++){
        cin>>nums1[i];
    }
    int y;
    cout<<"Enter a size of second array: ";
    cin>>y;
    vector<int> nums2(y);
    cout<<"Enter second array elements : ";
    for(int i=0; i<y; i++){
        cin>>nums2[i];
    }
    int m = nums1.size();
    int n = nums2.size();
    vector<int> ans(m + n);
    int i = 0 , j = 0 , k = 0;

    while (i < m && j < n)
    {
        if (nums1[i] < nums2[j])
            ans[k++] = nums1[i++];
        else
            ans[k++] = nums2[j++];
    }

    while (j < n)
        ans[k++] = nums2[j++];

    while (i < m)
        ans[k++] = nums1[i++];

    for (int elem : ans){
        cout<<elem<<" ";
    }
}