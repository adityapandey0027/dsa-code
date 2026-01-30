#include<iostream>
#include<stack>
using namespace std;
int countReversal(string &s){
    int count;
    stack<char> st;
    // odd length string is impossible to make pairs
    if(s.size() & 1) return -1;

    for(char ch : s){
        if(ch == '(') st.push(ch);

        else{
            if(!st.empty() && st.top() == ')') st.pop();
            else st.push(ch);
        }
    }
    // after valid removing parenthesis if stack is non empty

    while(!st.empty()){
        char temp1 = st.top();
        st.pop();
        char temp2 = st.top();
        st.pop();

        if(temp1 == temp2) count++;
        else count += 2;
        
    }
    return count;
}
int main(){
    string s ="(()(()))))))))";

    int count = countReversal(s);

    if(count){
        cout<<"Valid reversal is : "<<count<<endl;
    } else{
        cout<<"Not possible to validate."<<endl;
    }
}