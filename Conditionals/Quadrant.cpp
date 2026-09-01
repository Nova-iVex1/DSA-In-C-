#include <iostream>
using namespace std;
int main() {
    int x,y;
    cout<<"Enter (x,y) cordinate: ";
    cin >> x >>y;
    if (x > 0 && y > 0)
        cout << "I Quadrant";
    else if (x < 0 && y > 0)
        cout << "II Quadrant";
    else if (x < 0 && y < 0)
        cout << "III Quadrant";
    else if  (x > 0 && y < 0)
        cout << "IV Quadrant";
    else if  (x == 0 && y == 0)
        cout << "Origin point";
    else if  (x == 0 && (y > 0 || y < 0))
        cout << "Y-axis";
    else if  (y == 0 && (x > 0 || x < 0))
        cout << "X-axis";
}


// Simplified code -->
// if (x == 0 && y == 0)
//         cout << "Origin";
//     else if (y == 0)
//         cout << "X-axis";
//     else if (x == 0)
//         cout << "Y-axis";
//     else if (x > 0 && y > 0)
//         cout << "Quadrant I";
//     else if (x < 0 && y > 0)
//         cout << "Quadrant II";
//     else if (x < 0 && y < 0)
//         cout << "Quadrant III";
//     else
//         cout << "Quadrant IV";