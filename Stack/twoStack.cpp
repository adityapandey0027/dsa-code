#include <iostream>
using namespace std;

class Stack{
    int *arr;
    int size;
    int top1;
    int top2;

    public:

    Stack(int size){
        this -> size = size;
        top1 = -1;
        top2 = size;
        arr = new int[size];
    }

    // functions 

    void push1(int data){
        if(top2 - top1 == 1){   // space is not available
            cout<<"Space is not available "<<endl;
            cout<<"Stack 1 overflow "<<endl;
        } else{ // space is available

            top1++;

            arr[top1] = data;

            cout<<"Successfully Pushed "<<endl;

        }
    }

    void push2(int data){
        if(top2 - top1 == 1){// space is not available 
            cout<<"Space is not available "<<endl;
            cout<<"Stack 2 overflow"<<endl;

        } else{// space is available 
            top2--;
            arr[top2] = data; 
        }
    }

    void pop1(){
        if(top1 == -1){
            // stack 1 is empty can not delete element
            cout<<"Stack 1 is empty "<<endl;
            cout<<"Stack 1 underflow"<<endl;
        } else{
            // stack is not empty
            arr[top1] = 0;
            top1--;

            cout<<"Successfully Poped "<<endl;
        }
    }

    void pop2(){
        if(top2 == size){
            // stack 2 is empty

            cout<<"stack 2 is empty"<<endl;
            cout<<"Stack 2 is underflow "<<endl;
        } else{
            arr[top2] = 0;
            top2++;

            cout<<"Successfully Poped "<<endl;
        }
    }

    // check karne ke liye 
    void print(){
        cout<<"printing the stack "<<endl;
        cout<<"top1 : "<<top1<<endl;
        cout<<"top2 : "<<top2<<endl;

        for(int i = 0; i < size; i++){
            cout<<arr[i]<<" ";
        }
    }
};

int main(){

    Stack s(10);

    // pushing the element 

    // s.push1(10);
    // s.print();
    // s.push1(20);
    // s.print();
    // s.push1(30);
    // s.print();
    // s.push1(40);
    // s.print();
    // s.push1(50);
    // s.print();
    // s.push1(60);
    // s.print();
   
    // s.push2(100);
    // s.print();
    // s.push2(110);
    // s.print();
    // s.push2(120);
    // s.print();
    // s.push2(130);
    // s.print();

    // s.push1(100);
    // s.push2(44);

    s.pop1();
    s.pop2();


}