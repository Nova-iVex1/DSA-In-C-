#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin >> n;
    if (n % 3 == 0 && n % 5 == 0)
        cout << "FooBar";
    else if (n % 3 == 0)
        cout << "Foo";
    else if (n % 5 == 0)
        cout << "Bar";
    else
        cout << "not divisible by 5 or 3";
}

// We can also write the if condition below, but in that case we would have to overwrite the condition.