#include<iostream>
using namespace std;

class Queue{
    public:

    int *arr;
    int size;
    int front;
    int rear;

    Queue(int _s){
        this->size = _s;
        arr = new int[size];
        front = 0;
        rear = 0;
    }

    //insertion operation 
    void push(int data){
        if(rear == size){  
          cout<<"Queue is full."<<endl;
        } else{
            arr[rear] = data;
            rear++;
        }
    }
    // pop operation 
    void pop(){
        if(front == rear ){
            cout<<"Queue is empty."<<endl;
            
        } else{
            arr[front] = -1;
            front++;

            //check if if equal
            // start from beginning of the queue
            if(front == rear){
                front = 0; 
                rear = 0;
            }
        }
    }

    int getFront(){
        if(front == rear){
            cout<<"Queue is empty."<<endl;
            return -1;
        } else{
            return arr[front];
        }
    }

    bool isEmpty(){
        if(front == rear){
            return true;
        } else{
            return false;
        }
    }

    int getSize(){
        return rear - front;
    }
};

int main(){
    Queue q(10);

    q.push(15);
    q.push(20);
    q.push(25); 
    q.push(30);

    q.pop();

    cout<<"Size of queue is : "<<q.getSize()<<endl;
    cout<<"Front element is : "<<q.getFront()<<endl;
    q.pop();
    cout<<"Size of queue is : "<<q.getSize()<<endl;
    q.pop();
    q.pop();


    cout<<"Front element is : "<<q.getFront()<<endl;


}