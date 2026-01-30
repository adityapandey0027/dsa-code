#include<iostream>
#include<stack>
using namespace std;
int validParenthesis(string &s){
    stack<char> st;
    int ans = 0;
    if(!s.length()) return ans;

    for(char ch : s){
        if(ch == '('){
            st.push(ch);
        } else{
            if(!st.empty() && st.top() == '('){
                st.pop();
                ans += 2;
            } else{
                st.push(ch);
            }
        }
    }
    return ans;


}
int main(){
    string s = "()())((((())";

    int ans = validParenthesis(s);

    cout<<"Longest Valid Parenthesis is : "<<ans<<endl;

}