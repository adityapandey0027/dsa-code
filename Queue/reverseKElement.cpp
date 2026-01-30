#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void reverseKElement(queue<int> &q, int k){
    stack<int> st;

    // step A insert k element from queue into stack
    int count = 0;
    int n = q.size();

    if(k ==0 || k > n){
        return ;
    }

    while(count < k){
        int temp = q.front();
        q.pop();
        st.push(temp);

        count++;
    }

    // step 2 insert into queue

    while(!st.empty()){
        int temp = st.top();
        st.pop();

        q.push(temp);
    }

    count = 0;

    while(count < n-k && n -k != 0){
        int temp = q.front();
        q.pop();
        q.push(temp);

        count++;
    }

}
int main(){
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    q.push(9);

    int k = 3;
    queue<int>qq = q;

    cout<<"Printing the queue "<<endl;

    while(!qq.empty()){
        cout<<qq.front()<<" ";
        qq.pop();
    }
    cout<<endl;

    reverseKElement(q, k);

    cout<<"Printing the queue "<<endl;

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;

}