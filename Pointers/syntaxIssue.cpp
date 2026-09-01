#include <iostream>
using namespace std;
int main(){
    int a = 8, b = 5, c = 2;
    // IT WILL GIVE U ERROR
    // int* p1 = &a, p2 = &b;
    int* p1 = &a, *p2 = &b;      // SO WE ALSO HAVE TO WRITE STAR BEFORE p2
}