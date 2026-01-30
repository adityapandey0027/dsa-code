#include <iostream>
#include <vector>
#include <climits>
using namespace std;
// void printArray(int arr[],int size){
//     for(int i=0; i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
// void inc(int arr[],int size){
//     arr[0]=arr[0]+10;
//     printArray(arr, size);

// }
// bool find(int arr[], int size, int key){
//     for(int i=0; i<size; i++){
//         if(arr[i]==key)
//         return true;
//     }
//     return false;

// }
int main(){
    // int n;
    
    // int arr[] ={2,3,4,5,6,7,8};
    // for(int i=0; i<7; i++){
    //     cout<<arr[i]<<" ";
    // }
    // int arr[10];
    // for(int i=0; i<10;i++){
     
       
    //     cin>>arr[i];
    // }
    //     for(int j=0; j<10; j++){
    //         cout<<arr[j]<<" ";
    // int n;
    // cout<<"Enter the element size ";
    // cin>>n;
    // int arr[n];
    // cout<<"enter the value of element ";
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }   
    // for(int j=0; j<n; j++){
    //     cout<<2*arr[j]<<" ";
    // }
    // int arr[] ={5,6};
    // int size =2;
    // inc(arr,size);
    // printArray(arr,size);
    // int arr[5]={1,3,5,7,8,};
    // int size = 5;
    // int key;
    // cout<<"Enter the key to find ";
    // cin>>key;
    // if(find(arr,size ,key)){
    //     cout<<"Element is matched";
    // }
    // else{
    //     cout<<"Element is not matched";
   // }
//    int arr[]={0,0,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0,0,1,0,0,};
//    int size =21;
//    int numZero=0;
//    int numOne =0;
//    for(int i=0; i<size ;i++){
//     if(arr[i]==0){
//         numZero++;
//     }
//    if(arr[i]==1){
//     numOne++;
//    }
//    }
//    cout<<"Total zeroes is "<<numZero<<endl;
//    cout<<"Total ones is "<<numOne<<endl;
//    int arr[] ={1,3,6,19,57,98,99};
//    int size =7;

//     int maxi =INT_MAX;

//     for(int i=0;i<size; i++){
//         if (arr[i]<maxi){
//             maxi =arr[i];
//         }
//     }
//     cout<<"Maximum number is "<<maxi<<endl;

// int arr[7]={10,20,30,40,50,60,70,};
// int size =7;
// int start =0;
// int end= size -1;
// while(true){
//     if(start>end)
//     break;

//     if(start==end){
//         cout<<arr[start]<<endl;
//     }
//     else {
//         cout<<arr[start]<<" ";
//         cout<<arr[end]<<" ";
//     }
//     start++;
//     end--;
// }

// int arr[8]={10,20,30,40,50,60,70};
// int size =7;
// int start =0;
// int end =size-1;
// while(start<=end){
//     swap(arr[start], arr[end]);
//     start++;
//     end--;
// }
// for(int i=0; i<size; i++){
//     cout<<arr[i]<<" ";
// } 
//INITIALIZATION OF VECTOR

vector<int>arr;
cout<<arr.size()<<endl; 
cout<<arr.capacity()<<endl;
arr.push_back(5);
arr.push_back(6);
arr.push_back(8);
for(int i=0;i<arr.size();i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
arr.pop_back();
for(int i=0;i<arr.size();i++){
    cout<<arr[i]<<" ";
}
}