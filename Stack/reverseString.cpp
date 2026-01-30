#include <iostream>
#include <stack>
using namespace std;

int main(){
    string str = "gautam";
    string ans;
    stack<char> s;

    for(int i =0; i< str.length(); i++){
        s.push(str[i]);
    }

    while(!s.empty()){
        ans.push_back(s.top());
        cout<<s.top()<<endl;
        s.pop();
    }

    cout<<ans<<endl;

}