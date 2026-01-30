#include<iostream>
using namespace std;
class KQueue{
    int *front;
    int *rear;
    int *arr;
    int *next;
    int size;  // total size of queue
    int k;
    int freespot;

    public:
    KQueue(int size, int k) : size(size), k(k){
        // k -> number of queue in an array
        freespot = 0;
        front = new int[k];
        rear = new int[k];
        arr = new int[size];
        next = new int[size];

        for(int i = 0; i< k; i++){
            front[i] = -1;
            rear[i] = -1;
        }

        for(int i = 0; i< size; i++){
            next[i] = i+1; 
        }
        next[size -1] = -1;
    }

    // push operation in ith queue
    bool push(int data, int qi){
        // check overflow in the queue
        if(freespot == -1){
            return false;
        }

        // find first free index in the main array
        int index = freespot;

        // updata freespot 
        freespot = next[index];

        // if first element in the qi 
        if(front[qi] == -1){
            front[qi] = index;
        }else{
            // link new element to that previous element 
            next[rear[qi]] = index;
        }
        // update next 
        next[index] = -1;

        // update rear 
        rear[qi] = index;
        arr[index] = data;
        return true;
    }

    // pop element front qi th  queue

    int pop(int qi){
        if(front[qi] == -1){
            return -1;
        }

        // find index to pop
        int index = front[qi];

        //update front
        front[qi] = next[index];

        // freespot
        next[index] = freespot;
        freespot =index;

        return arr[index];

    }
    // Destructor

    ~KQueue(){
        delete[] arr;
        delete[] front;
        delete[] rear;
        delete[] next;
    }

};
int main(){
    KQueue q(8, 3);

    cout<<q.push(1, 0)<<endl;
    cout<<q.push(2, 0)<<endl;
    cout<<q.push(3, 1)<<endl;
    cout<<q.pop(1)<<endl;


}