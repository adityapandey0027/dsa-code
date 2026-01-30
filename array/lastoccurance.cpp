#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

// int lastOccur(vector<int>arr, int target){
//     int start =0;
//     int end =arr.size()-1;
//     int mid = start+(end-start)/2;
//     int ans= -1;
//     while(start<=end){
//         if(arr[mid]==target){
//             ans = mid;
//             start = mid+1;
//         }
//         else if(target<arr[mid]){
//             end =mid-1;
//         }
//         else if(target>arr[mid]){
//             start =mid + 1;
//         }
//         mid = start+(end-start)/2; 
//     }
// }

int main(){

    vector<int>v{1,2,3,7,7,7,7,7,7,7,7,7,7,8,9,10};
    int target =7;

    // int ans =lastOccur(v,target);
    // if(ans < 0){
    //     cout<<"Element is not exist in the Array "<<endl;
    // }
    // else{
    //     cout<<"The last occurance of element is fount in the index of "<<ans<<endl;
    // }
    auto ans = upper_bound (v.begin(), v.end(), 7);
    cout<<"Last occurance is "<<ans- v.begin() <<endl;
}