#include <iostream>
#include <stack>
using namespace std;

void printMiddle(stack<int> &s, int &stackSize){
    if(stackSize == 0){
        cout<<"There is no element in the stack "<<endl;
        return ;
    }
    if(s.size() == stackSize / 2 + 1){
        cout<<"Middle element is "<<s.top()<<endl;
        return ;
    }

   int temp = s.top();
   s.pop();

   // recursive call

   printMiddle(s, stackSize);

   s.push(temp); 
}
int main(){
stack<int> s;
   

   s.push(10);
   s.push(20);
   s.push(30);
   s.push(40);
   s.push(50);
   s.push(60);
   s.push(70);

    // print middle element
    int totalsize = s.size();
    printMiddle(s, totalsize);
}


