#include <iostream>
#include <stack>
using namespace std;

void insertAtBottom(stack<int> &s , int top){
    if(s.empty()){
        s.push(top);
        return ;
    }

    int temp = s.top();
    s.pop();

    insertAtBottom(s, top);
    s.push(temp);
}
void reverse(stack<int> &s){
    if(s.empty()) return ;

    int top = s.top();
    s.pop();
   
    // reverse the stack
    reverse(s);

    // then insert at bottom
    insertAtBottom(s, top);


}
int main(){
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

   stack<int> temp = s;   // creating the copy of original stack

    // Print the stack to check the result
    cout<<"Printing the stack before reverse "<<endl;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    

     reverse(s); 

     cout << endl;

     // Print the stack to check the result
    cout<<"Printing after the reverse"<<endl;
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;

    return 0;
}