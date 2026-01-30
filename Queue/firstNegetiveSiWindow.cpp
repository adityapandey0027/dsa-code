#include <iostream>
#include<deque>
#include<vector>
using namespace std;

void solve(vector<int>&arr, vector<int> & ans, int k){
    deque<int> dq;
    
    //solve first window
    for(int i = 0; i<k; i++){
        if(arr[i] <0 ){
            dq.push_back(i);
        }
    }
    
    // solve remaining window
    for(int i = k; i<arr.size(); i++){
        // ans of previous window
        if(!dq.empty()){
            ans.push_back(arr[dq.front()]);
        } else{
            ans.push_back(0);
        }
        
        // pop out of bound window element 
        while(!dq.empty() && i - dq.front() >= k){
            dq.pop_front();
        }
        
        //include current element
        if(arr[i] < 0){
            dq.push_back(i);
        }
    }
    
    if(!dq.empty()){
        ans.push_back(arr[dq.front()]);
    } else{
        ans.push_back(0);
    }
}
int main() {
   vector<int> arr{-8, 2, 3, -6, 10};
   vector<int> ans;
   int k = 2;
   
   solve(arr, ans, k);
   
   for(auto i : ans){
       cout<<i<<" ";
   }
   
}