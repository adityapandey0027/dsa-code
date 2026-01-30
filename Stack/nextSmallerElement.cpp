#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void solve(vector<int> &v, vector<int> &ans){
    stack<int> st;
    st.push(-1);
    stack<int> temp;
    

    for(int i = v.size()-1; i>= 0; i--){
        int num = v[i];
        // answer stack me hi hai 
        while(!st.empty() && st.top() >= num){
            st.pop();
        }
        // top element hi ans hoga 
        temp.push(st.top());
        st.push(num);
    }

    while(!temp.empty()){
        ans.push_back(temp.top());
        temp.pop();
    }
}
int main(){
    vector<int> v{2, 1, 4, 3};
    vector<int> ans;

    solve(v, ans);

    cout<<"Printing the result"<<endl;
    for(int i = 0; i< ans.size(); i++){
        cout<<ans[i]<<" ";
    }


}