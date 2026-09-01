#include<iostream>
using namespace std;
int main(){
    float CP,SP;
    cout<<"Enter Cost price: ";
    cin>>CP;
    cout<<"Enter Selling price: ";
    cin>>SP;
    float result = SP-CP;
    if (SP == CP){
        cout<<"no loss no profit";
    }
    else if(result > 0){
        cout<<"He made profit and the profit is: "<<result;
    }
    
    else{
        cout<<"He made loss and the loss is: "<<-result;
    }
}