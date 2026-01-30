#include<iostream>
#include<queue>
using namespace std;

void interLeave(queue<int> &q){
    // Step 1 separate both in halves

    if(q.empty()) return ;
    queue<int> q2;
    int n = q.size();
    int k = n / 2;
    int count = 0;
    while(!q.empty()){
        int temp = q.front();
        q.pop();
        count++;
        q2.push(temp);
        if(count == k){
            break;
        }
    }

    // step 2: interleaving start

    while(!q.empty() && !q2.empty()){
        int first = q2.front();
        q2.pop();
        q.push(first);

        int second = q.front();
        q.pop();
        q.push(second);

    }

    if(n & 1){
        int el = q.front();
        q.pop();
        q.push(el);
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

    interLeave(q);

    queue<int> temp = q;

    cout<<"Printing the queue after inter leaving "<<endl;
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    
}