#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;


// PRINTING OF SUB SUBARRAY BY RECCURSION 
void printSubArray_util(vector<int> &nums, int start, int end){
    // base case
    
    if(end == nums.size() +1){
        return;
    }
    for(int i = start; i< end; i++){
        cout<<nums[i]<<" ";

    }
    cout<<endl;
    
    printSubArray_util(nums, start, end+1);
}
void printSubArray(vector<int> & nums){
    for(int start =0; start <nums.size(); start++){
        int end = start +1;
        printSubArray_util(nums, start, end);
        
    }
}
int main(){
    vector<int >nums{1,2,3,4,5};

    printSubArray(nums);
    return 0;

}












// int main(){
//     int n =5;
//     int arr[5] = {1,2,3,4,5};
//     //printing of subaarray
//     // for(int i =0; i<n; i++){
//     //     for(int j =i; j<n; j++){
//     //         for(int k =i; k <= j; k++){
//     //             cout<<arr[k];
//     //         }
//     //         cout<<" ";

//     //     }
//     //     cout<<endl;
//     // }

//     int maxSum =INT_MIN;

//     for(int i=0; i<n; i++){
//         int currSum = 0;
//         for(int j =0; j<n; j++){
//             currSum += arr[j];
//             maxSum = max(currSum, maxSum);
//         }
        
//     }

//     cout<<"Max sum is "<<maxSum<<endl;

// }