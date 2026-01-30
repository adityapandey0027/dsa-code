#include<iostream>
using namespace std;
void printDigit(int n){
    if(n ==0){
        return;
    }
    
    printDigit(n/10);

    int digit = n%10;
    cout<<digit<<" ";
}
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    if(n ==0){
        cout<<" ans is "<<0;
    }

    printDigit(n);
}