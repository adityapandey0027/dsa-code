#include<iostream>
#include<stack>
using namespace std;
bool solve(string &s){
    stack<char>st;
    for(int i =0; i<s.length(); i++){
        //opening bracket
        

        if(s[i] == '(' || s[i] == '[' || s[i] == '{'){
            st.push(s[i]);
        }
        // colsing bracket
        else{
            if(!st.empty()){
                char bracket= s[i];
                char top = st.top();
                if(bracket == ')'&& top == '(' || bracket == '}'&& top == '{' ||bracket == ']'&& top == '[' ){
                    st.pop();
                } else{
                    return false;
                }
            } else{
                return false;
            }
        }   
    }
    if(st.empty()){
        return true;
    } 
    else return false;
}
int main(){
    string input = "([[{}]])";

    if(solve(input)){
        cout<<"Expression is valid "<<endl;
    } else{
        cout<<"Expression is not valid "<<endl;
    }
    
}
