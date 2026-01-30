#include<iostream>
#include<vector>
#include<climits>
#include<deque>
using namespace std;

void solve(vector<int> &arr, vector<int> &ans, int k){
    deque<int> dq;
    int max = INT_MIN;

    // first window
    for(int i =0; i<k; i++){
        // chhote element remove kar do 
        while(!dq.empty() && arr[i] >= arr[dq.back()]){
            dq.pop_back();
        }

        // add current element index
        dq.push_back(i);
    }

    // store ans of first window
    ans.push_back(arr[dq.front()]);


    for(int i =k; i<arr.size(); i++){
        
        // remove out of window element from queue
        while(!dq.empty() && i - dq.front() >= k){
            dq.pop_front();
        }

        // remove chhote element ko 
        while(!dq.empty() && arr[i] >= arr[dq.back()]){
            dq.pop_back();
        }

        // add current element index
        dq.push_back(i);
        

        // store ans of current window
    ans.push_back(arr[dq.front()]);
    }
    


}
int main(){
    vector<int> arr{1,3,1,2,0,5};
    vector<int> ans;
    int k = 3;

    solve(arr, ans, k);

    for(auto i: ans){
        cout<<i<<" ";
    }
    
}