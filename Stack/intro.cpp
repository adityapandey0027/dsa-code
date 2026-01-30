#include<iostream>
using namespace std;

class Stack{
    int *arr;
    int size; 
    int top;
    public:
        Stack(int size){
            arr = new int[size];
            this->size = size;
            top = -1;
        }

        void push(int data){
            if(size - 1 > top ){
                // space is availabe in stack
                top++; 
                arr[top] = data;
                
            } else{
                cout<<"Stack is overflow "<<endl;
            }
        }

        void pop(){
            if(top == -1){
                cout<<"Stack is underflow can not perform pop operation "<<endl;
            } else{
                top--;
            }
        }

        int getTop(){
            if(top == -1){
                cout<<"Stack is empty "<<endl;
                return -1;
            }
            return arr[top];
        }

        int getSize(){
            return top +1;
        }

        bool isEmpty(){
            if(top == -1 ){
                return true;
            } 
            return false;
        }
};
int main(){
    Stack st(10);

    st.push(15);
    st.push(20);
    st.push(25);
    st.push(30);
   
   while(!st.isEmpty()){
    cout<<st.getTop()<<" ";
    st.pop();
   }
   cout<<endl;

   cout<<"Size is "<<st.getSize();

}