#include<iostream>
#include<stack>
#include <climits>
#include<algorithm>
#include<vector>
using namespace std;
vector<int> nextSmallerElement(vector<int> &arr){
    stack<int> st;
    st.push(-1);
    vector<int> ans( arr.size());

    for(int i = arr.size() -1; i>= 0; i--){
        int num = i;
        while(st.top() != -1 && arr[st.top()] >= arr[num] ){
            st.pop();
        }
        ans[i] = st.top();
        st.push(num);
    }

    //Alternate method 
    // for(int i = 0; i <arr.size(); i++){
    //     if(ans[i] == -1){
    //         ans[i] = arr.size();
    //     }
    // }
    return ans;
}
vector<int> previousSmallerElement(vector<int> &arr){
    stack<int> st;
    st.push(-1);
    vector<int> ans(arr.size());

    for(int i =0; i<arr.size(); i++){
        int num = i;
        while(st.top() != -1 && arr[st.top()] >= arr[num]){
            st.pop();
        }
        ans[i]= st.top();
        st.push(num);
    }
    return ans;
}
int solve(vector<int> &arr){

    vector<int> next= nextSmallerElement(arr);
    vector<int> prev= previousSmallerElement(arr);

    int maxi = INT_MIN;
    int size = arr.size();
    for(int i =0; i<arr.size(); i++){
        //update next in place of -1 with size 
        if(next[i]== -1){
            next[i] = size;
        }
        int width = next[i] - prev[i] - 1;
        int area = width * arr[i];
        maxi = max(maxi, area); 
        
    }
    return maxi;
}
int main(){
    vector<int> arr{2, 1, 5, 6, 2, 3};
   
    int ans = solve(arr);

    cout<<"Largest Area of a histogram : "<<ans<<endl;
   
}