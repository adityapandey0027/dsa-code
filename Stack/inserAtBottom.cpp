#include <iostream>
#include <stack>
using namespace std;
void insertBottom(stack <int> &s , int key){
    if(s.empty()){
        s.push(key);
        return ;
    }

    int temp = s.top();  
    s.pop();
    insertBottom(s, key);

    s.push(temp);
}
using namespace std;
int main(){
    stack <int> s;


    s.push(10);
    s.push(20);
    s.push(30);

    int key = 11;
    insertBottom(s , key);


      // Print the stack to check the result
    cout << "Stack after inserting " << key << " at the bottom:" << endl;
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;

    return 0;



}