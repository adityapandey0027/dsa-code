#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverseQueue(queue<int> &q){
    // base case
    if(q.empty()){
        return ;
    }

    int element = q.front();
    q.pop();

    // recursive call
    reverseQueue(q);

    q.push(element);
}

void reverse(queue<int> &q){
    stack<int> st;

    // step 1: put all element from queue into stack

    while(!q.empty()){
        int element = q.front();

        q.pop();

        st.push(element);
    }

    // step 2 : put all element from stack into queue

    while(!st.empty()){
        int element = st.top();
        st.pop();
        q.push(element);
    }
}
int main(){
    queue<int> q;

    q.push(3);
    q.push(6);
    q.push(9);
    q.push(2);
    q.push(8);

    //reverse(q);

    reverseQueue(q);

    cout<<"Printing the queue "<<endl;

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}
