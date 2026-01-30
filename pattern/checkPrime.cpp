#include<iostream>
#include<vector>
using namespace std;

vector<int>Sieve(int n){

    vector<int>sieve(n+1, true);
    sieve[0] = sieve[1] = false;
    for(int i =2; i*i<=n; i++){ // second optimization
       //  int j = i*2;
       int j = i*i; // optimization 1
        if(sieve[i] == true){
            while(j <=n){
                sieve[j] = false;
                j +=i;
            }
        }
    }
    return sieve;
}
int main(){
    int n;
    cout<<"Enter the range of prime number ";
    cin>>n;
    vector<int>sieve=Sieve(n);

    for(int i =0; i<n; i++){
        if(sieve[i] ==true){
            cout<<i<<" ";
        }
    }
}
 