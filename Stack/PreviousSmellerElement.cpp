#include<iostream>
#include<stack>
#include<vector>
using namespace std;
vector<int> previousSmaller(vector<int> &v){
    stack<int> st;
    st.push(-1);
    vector<int> ans(v.size());

    for(int i = 0; i< v.size(); i++){
        int num = v[i];
        // jab tak stack me num se bada element hai tab tak pop karo
        while(num <= st.top()){
            st.pop();
        }
        // top me num se chhota element hai
        ans[i] = st.top();

        // include curr element in the stack 
        st.push(num);
    }

    return ans;

}
int main(){
    vector<int> v{2, 1, 4, 3};
    
    vector<int> ans = previousSmaller(v);

    for(int i = 0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }


}