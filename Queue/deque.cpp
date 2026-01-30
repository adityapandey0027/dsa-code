#include<iostream>
using namespace std;
class dQueue{
    public:
    int size;
    int*arr;
    int front;
    int rear;

    dQueue(int size ){
        this->size = size;
        arr = new int[size];
        front = -1;
        rear  = -1;
    }

    void pushRear(int data){
        // TODO : add one more condition in the queue full if block
        //  rear == (front -1) % (size -1)
        if(front ==0 && rear == size -1 || rear == front -1){
            cout<<"Queue is full  cannot insert"<<endl;
            return;
        }
        else if(front == -1){
            front = rear = 0;
            arr[rear] = data;
        } 
        else if(rear == size -1 && front != 0){
            rear = 0;
            arr[rear] = data;
        } 
        else{
            rear++;
            arr[rear] = data;
        }
    }

    void pushFront(int data){
        // TODO : add one more condition in the queue full if block
        //  rear =(front -1) % (size -1)
        if(front ==0 && rear == size -1 || rear == front -1){
            cout<<"Queue is full  cannot insert"<<endl;
            return;
        }
        else if(front == -1){
            front = rear = 0;
            arr[front] = data;
        } 
        else if(front == 0 && rear != size -1 ){
            front = size -1;
            arr[front] = data;
        } 
        else{
            front--;
            arr[front] = data;
        }
    }

    // pop element front of the queue
    void popFront(){
        if(front == -1){
            cout<<"Queue is empty, cannot pop"<<endl;
        } else if(front == rear){
            arr[front] = -1;
            front = -1;
            rear = -1;
        } else if(front == size -1){
            front =0;
        } else{
            front++;
        }
    }

     // pop element rear of the queue
    void popFront(){
        if(front == -1){
            cout<<"Queue is empty, cannot pop"<<endl;
        } else if(front == rear){
            arr[front] = -1;
            front = -1;
            rear = -1;
        } else if(rear = 0){
            rear = size -1;
        } else{
         
            rear--;
        }
    }

};
int main(){
    dQueue dq(10);

    

}