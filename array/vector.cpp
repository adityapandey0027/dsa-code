#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// int findUnique(vector<int>arr){
//     int ans =0;
//     for(int i=0; i<arr.size(); i++){
//         ans =ans ^arr[i];
//     }
//     return ans;

// }

int main(){

    //vector<int>arr;
    // cout<<arr.size()<<endl; 
    // cout<<arr.capacity()<<endl;
    // arr.push_back(5);
    // arr.push_back(6);
    // arr.push_back(8);
    // for(int i=0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // arr.pop_back();
    // for(int i=0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    // cout<<"vector is empty or not :"<<arr.empty()<<endl;

    //find the unique element 
    // int n;
    // cout<<"enter the size of array"<<endl;
    // cin>>n;

    // vector<int>arr(n);
    // cout<<"enter the element "<<endl;
    // for(int i=0; i<arr.size();i++){
    //     cin>>arr[i];
    // }
    // int unqueElement =findUnique(arr);
    // cout<<"Unique element is "<<unqueElement<<endl;


    //union of the vector

    // int arr[]={1,3,5,7,9};
    // int sizea =5;
    // int brr[]={2,4,6,8};
    // int sizeb=4;

    // vector<int>ans;
    // for(int i=0;i<sizea;i++){
    //     ans.push_back(arr[i]);
    // }

    // for(int i=0; i<sizeb; i++){
        
    //     ans.push_back(brr[i]);
    // }

    // for(int i=0; i<ans.size(); i++){
    //     cout<<ans[i]<<" ";
    // }

    //Intersection of two array 

//     vector<int>arr{1,2,3,3,5,8,9,-1};
//     vector<int>brr{2,10,3,3,11,12,-1};
//     vector<int> ans;
//     for(int i=0; i<arr.size();i++){
//         int element =arr[i];
        
//         for(int j=0; j<brr.size(); j++){
//             if( element ==brr[j]){
//                 brr[j] = INT_MIN;
//                 ans.push_back(element);
//             }
//         }
//     }
//     for(int i=0; i<ans.size(); i++){
//         cout<<ans[i]<<" "; 
//    }

//PAIR OF SUM 
// vector<int>arr{10,20,40,60,70};

// for(int i=0; i<<arr.size(); i++){
//     int element =arr[i];

// for(int j=i+1; arr.size();j++){
//     cout<<"("<<element<<","<<arr[j]<<")"<<endl;
//     }

// }

//tripelet

// vector<int>arr{10,20,30,40};
// int sum=80;

// for(int i=0; i<arr.size(); i++){
//     int element1 =arr[i];
//     for(int j=i+1; j<arr.size(); j++){
//         int element2= arr[j];
//         for(int k=j+1;k<arr.size(); k++){
//             int element3 =arr[k];
//             if(element1 + element2 + element3 ==80){
//                 cout<<element1<<","<<element2<<","<<element3<<endl;
//             }
//         }
//     }
// }

//SORT 0 &1 IN ARRAY
    

// vector<int>arr{0,1,0,1,1,0,1,0,1,1};
// int start =0;
// int end =arr.size()-1;
// int i=0;
// while(i !=end){
//     if(arr[i]==0){
//         swap(arr[start],arr[i]);
//         start++;
//         i++;
//     }
//     else{
//         swap(arr[end],arr[i]);
//         end--;
//     }
// }

// for(int i=0;i<arr.size(); i++){
//     cout<<arr[i]<<" "; 
// }














    return 0;
}
