#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// int binarySearch(int arr[], int size, int target){
// int start =0;
// int end = size-1;
// int mid =(start +end)/2;

// while(start <=end){
// int element = arr[mid];
// if(element == target){
// return mid;
// }
// else if (target <element ){
// end = mid-1;
// }
// else{
// start = mid+1;
// }
// mid = (start +end)/2;
// }
// return -1;
// }

// int firstOccurance( vector<int>arr, int target){
//     int s =0;
//     int e = arr.size()-1;
//     int mid = (s+e)/2;
//     int ans = -1;
//     while(s<=e){
//         if(arr[mid]==target){
//             ans=mid;
//             e =mid-1;

//         }
//         else if(target<arr[mid]){
//         //left search
//         e =mid- 1;

//         }
//         else{
//             s =mid+1;
//         }
//         mid = s+(e-s)/2;

//     }
//     return ans;
// }

int main(){

// int arr[] ={2,4,5,6,7,8,12,15};
// int size =8;
// int target;
// cout<<"enter the target value ";
// cin>>target;

// int result = binarySearch(arr, size, target);

// if(result == -1){
// cout<<"target not found "<<endl;
// }
// else{
// cout<<"target found at index of "<<result<<endl;
// }

//binary search in vector 

// vector<int>arr{1,2,3,4,5,6,7};

// if (binary_search(arr.begin(), arr.end(),3)){

//     cout<<"Element is found "<<endl;
// }
// else{
//     cout<<"Element is not found "<<endl;
// }

//BINARY SEARCH ALGO IN ARRAY

// int arr[] ={1,2,3,4,5,6,7,8};
// int size =8;

// if (binary_search(arr, arr + size ,3)){

//     cout<<"Element is found "<<endl;
// }
// else{
//     cout<<"Element is not found "<<endl;

//     }


// vector<int>v{1,3,4,4,4,4,6,7};
// int target =4;

// int indexOfFirstOcc = firstOccurance(v, target);
// cout<<"First Occurance of "<<target<<" is of index "<<indexOfFirstOcc<<endl;



} 