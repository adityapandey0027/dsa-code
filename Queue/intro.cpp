#include<iostream>
#include<queue>
using namespace std;

int main(){
    // creation 
    queue<int> q;

    //insertion opearation 

    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);


    cout<<"Size of queue is : "<<q.size()<<endl;


    //deletion opation 
    q.pop();

    cout<<"Size of queue is : "<<q.size()<<endl;

    if(q.empty()){
        cout<<"Queue is empty."<<endl;
    }else{
        cout<<"Queue is not empty."<<endl;
    }

    cout<<"Front element is : "<<q.front()<<endl;


}