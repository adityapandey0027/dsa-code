#include<iostream>
using namespace std; 
int  fibb(int n){
    if(n == 0) return 0;
    if(n == 1) return 1;
    int ans = fibb(n-1) + fibb(n-2);
    return ans;
}
int main(){
    int n;
    cout<<"Enter the term you want to see : ";
    cin>>n;

   int ans=  fibb(n);
   cout <<n<<"th term is : "<<ans;
}