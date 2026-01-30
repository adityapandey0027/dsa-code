#include<iostream>
#include<queue>
using namespace std;
int main(){
    // priority_queue<int> pq;

    // pq.push(10);
    // pq.push(20);
    // pq.push(40);
    // pq.push(50);
    // pq.push(15);

    // cout<<"Top element of the Heap : "<<pq.top()<<endl;

    // pq.pop();

    // cout<<"Top element of the Heap : "<<pq.top()<<endl;

    // cout<<"Size of Heap :"<<pq.size()<<endl;
    // if(pq.empty()){
    //     cout<<"Priority queue is empty"<<endl;
    // }
    // else{
    //     cout<<"Priority queue is not empty"<<endl;
    // }


    // min heap
    priority_queue<int, vector<int>, greater<int> > pq;

    pq.push(100);
    pq.push(90);
    pq.push(95);

    cout<<"Top element of the Heap : "<<pq.top()<<endl;

    pq.pop();

    cout<<"Top element of the Heap : "<<pq.top()<<endl;

    cout<<"Size of Heap :"<<pq.size()<<endl;
    if(pq.empty()){
        cout<<"Priority queue is empty"<<endl;
    }
    else{
        cout<<"Priority queue is not empty"<<endl;
    }
}