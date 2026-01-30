#include<iostream>
#include<stack>
using namespace std;
// #include<string>
bool checkValid(string s){
    if(s.size() == 0){
        return true;
    }

    int fnd = s.find("abc");

    if(fnd != string ::npos){
        string left = s.substr(0, fnd);
        string right = s.substr(fnd+3, s.size());

        return checkValid(left + right);
    }
    return false;
}
bool isValid(string s){
    if(s[0] != 'a') return false;

    stack<char> st;

    for(char ch : s){
        if(ch == 'a'){
            st.push(ch);
        }
        else if(ch == 'b'){
            if(!st.empty() && st.top() == 'a'){
                st.push(ch);
            }
            else return false;
        }
        else{
            // ch == c aayaa
            // stack empty nhi hona chahiye
            // b ko pop karo
            if(!st.empty() && st.top() == 'b'){
                st.pop();

                // abb a ko pop karo
                if(!st.empty() && st.top() == 'a'){
                    st.pop();
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
            
        }
    }
    if(st.empty()) return true;
    else return false;
}
int main(){
    string s = "abcababcc";

    if(checkValid(s)){
        cout<<"String is valid."<<endl;
    }
    else{
        cout<<"String is not valid."<<endl;
    }

    if(isValid(s)){
        cout<<"String is valid."<<endl;
    }
    else{
        cout<<"String is not valid."<<endl;
    }
}