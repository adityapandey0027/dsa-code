#include<iostream>
#include<stack>
#include<climits>
#include<vector>
using namespace std;
void solve(vector<int> &v, vector<int> &arr){
    stack<int> st;
    st.push(INT_MAX);
    vector<int> ans(arr.size());
    for(int i = v.size() - 1; i >= 0; i--){
        int num = v[i];

        while(st.top() <= num){
            st.pop();
        }
        if(st.top() == INT_MAX){
            ans[i] = -1;
        }else{
            ans[i] = st.top();
        }
        st.push(num);
        // cout<<"Printing "<<endl;
        // while(!st.empty()){
        //     cout<<st.top()<<" ";
        //     st.pop();
        // }

      
    }

    for(int i = 0;i <arr.size(); i++){
        cout<<ans[i]<<" ";
    }
}
int main(){
    vector<int> v{2, 1, 4, 3};
    vector<int> ans(v.size());

    solve(v, ans);
}
