#include<iostream>
using namespace std;
void printPermutation(string &str, int i){
    // base case
    if( i >= str.length()){
        cout<<str<<" ";
        return;
    }

    for(int j = i; j< str.length(); j++){
        swap(str[i], str[j]);
    

        // recursive call 
        printPermutation(str, i+1);

        // back tracking to recreate the original string because string is passed by reference 
        swap(str[i], str[j]);
       
    }
}
int main(){
    string str = "abc";
    int i =0;

    printPermutation(str, i);
  
}