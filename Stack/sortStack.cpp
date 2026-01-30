#include<iostream>
#include<stack>
using namespace std;
void insertAtPosition(stack<int> &st, int temp){
    if(st.empty()){
        st.push(temp);
        return ;
    }
    if(st.top() >= temp){
        st.push(temp);
        return;
    } 


    int ele = st.top();
    st.pop();
    
    insertAtPosition(st,temp);
    


    // insert element
    st.push(ele);
}
void solve(stack<int> &st){
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();
    solve(st);

    // sort the stack
    insertAtPosition(st, temp);
}
int main(){
    stack<int>st;

    st.push(10);
    st.push(5);
    st.push(20);
    st.push(15);
    st.push(12);

    solve(st);

    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}
