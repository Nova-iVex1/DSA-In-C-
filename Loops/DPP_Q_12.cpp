#include <iostream>
using namespace std ;
int main () {
    int i = 0;
    for (;;) {              // INFINITE LOOP;   
        if(i == 5) {
        break ;
        }
    cout << i << " ";
    i += 2;
    }
}