// Perfect exa,ple to understand why we use funtion and how it makes code reusable
#include<iostream>
using namespace std;
void starTriangle(int n){
    for (int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
int main(){
    int a;
    cout<<"Enter a: ";
    cin>>a;
    int b;
    cout<<"Enter b: ";
    cin>>b;
    int c;
    cout<<"Enter c: ";
    cin>>c;
    starTriangle(a);
    starTriangle(b);
    starTriangle(c);
}