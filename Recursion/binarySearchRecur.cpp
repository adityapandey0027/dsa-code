#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>&arr, int s, int e, int key){
    // base case
    if(s > e){
        return -1;
    }
    int mid = s + (e-s) / 2;
    //process
    if(arr[mid] == key){
         return mid;
    }

    // if(arr[mid] > key){
    //    return binarySearch(arr, s, mid -1, key);
    // } else{
    //     return binarySearch(arr, mid +1, e, key);
    // }

    // using ternary operator
    // syntax ----
    // condition ? (if condition is true ) true : (if condition is false) then it is executed ;
   
     return (arr[mid] > key) ? binarySearch(arr, s, mid -1, key) : binarySearch(arr, mid +1, e, key);

}
int main(){
    vector<int> arr{10, 20, 30, 40, 50, 60};

    int key = 60;
    int s = 0;
    int e = arr.size() -1;
    
    cout<<"At index of "<<binarySearch(arr, s, e, key);

}