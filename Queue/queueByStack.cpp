#include<iostream>
#include<stack>
using namespace std;

class Queue{
    int size;
    int front;
    stack<int> s1;
    stack<int> s2;

    public:

    Queue(int size){
        this->size = size;
        front = 0;
    }

    void push(int data){
        if(front == size){
            cout<<"Queue is full."<<endl;
        }
        else if(s1.empty()){
            s1.push(data);
            front++;
        }else{
            while(!s1.empty()){
                int top = s1.top();
                s1.pop();
                s2.push(top);
            }
            s1.push(data);
            while(!s2.empty()){
                int top = s2.top();
                s2.pop();
                s1.push(top);
            }
            front++;
        }
    }

    //pop opearation 
    void pop(){
        if(s1.empty()){
            cout<<"Queue is empty."<<endl;
        }
        else{
            s1.pop();
            front--;
        }
    }

    // get front element
    int getFront(){
        return s1.top();
    }
    // to get empty or not

    bool empty(){
        return s1.empty();
        
    }
};
int main(){
    Queue q(5);

    q.push(10);
    q.push(20);
    q.push(30);

    cout<<q.getFront()<<endl;

    q.push(40);
    q.push(50);
    q.push(60);

    q.pop();
    while(!q.empty()){
        cout<<q.getFront()<<" "<<endl;
        q.pop();
    }

    cout<<q.empty()<<endl;

}