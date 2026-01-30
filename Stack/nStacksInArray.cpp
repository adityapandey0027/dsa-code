#include<iostream>
#include<stack>
#include<vector>
using namespace std;

// N stacks Algorithm syntax 
// 1. Find Index
//    int index = freespot
// 2. update freespot
//     freesopt = next[index];
// 3. insert element in Array 
//     array[index] = elment
// 4. update next 
//     next[index] = top[m-1];
// 5. update top array
//     top[m -1 ] = index;

class NStacks{
    int *a;
    int *top;
    int *next;
    int n;    // no of stacks 
    int size; // size of main array
    int freespot; // next freespot in main array

    public:
    // constructor
    NStacks(int _n, int _s) : n(_n), size(_s){
        freespot = 0;
        a = new int[size];
        top = new int[n];
        next = new int[size];

        for(int i =0; i<n; i++){
            top[i] = -1;
        }

        for(int i = 0; i<size -1; i++){
            next[i] = i+1;
        }
        next[size -1] = -1;
    }
    //push X into m th stack
    bool push(int X, int m){
        if(freespot == -1) return false;

        // 1. find index
        int index = freespot;

        // 2. update freespot
            freespot = next[index];

        //3. insert element in array
            a[index] = X;
        
        //4. update next array 
            next[index] = top[m -1];
        
        //5. update top array
            top[m -1] = index;
        return true;
    }
    //pop from m th stack
    int pop(int m){
        if(top[m-1] == -1) return -1;

        //1. find index
        int index = top[m -1];

        //2. update top stack
            top[m -1] = next[index];

        int popElement = a[index];
        next[index] = freespot;
        freespot = index;
        return popElement;
    }

    ~NStacks(){
        delete []a;
        delete []top;
        delete []next;
    }

};

int main(){
    NStacks s(3, 6);

    cout<<s.push(10, 1)<<endl;
    cout<<s.pop(1)<<endl;
}