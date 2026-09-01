#include <iostream>
// #include<iterator>
// #include<math.h>
using namespace std;
int main(){
    int marks[] = {74,96,91,57,62,37};
    // This works but give error in old verion of vs code
    // cout<<size(marks)<<endl;
    cout<<sizeof(marks)<<endl;
    cout<<sizeof(marks) / sizeof(int)<<endl;
}