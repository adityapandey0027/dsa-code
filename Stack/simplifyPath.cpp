#include<iostream>
#include<stack>
#include<string>
using namespace std;
void reverse(stack<string> &st, string &ans){
    if(st.empty()){
        return ;
    }
    string temp = st.top();
    st.pop();
    reverse(st, ans);

    ans += temp;
}
string simplifyPath(string & path){
    stack<string> st;

    int i = 0;

    while(i < path.size()){
        int start = i;
        int end = i +1;

        while(end < path.size() && path[end] != '/'){
            end++;
        }

        string minPath = path.substr(start, end - start);
        i = end;

        if(minPath == "/" || minPath == "/."){
            continue;
        }
        if(minPath != "/.."){
            st.push(minPath);
        } else{
            st.pop();
        }
    }

    string ans =st.empty() ? "/" : "";
    reverse(st, ans);

    return ans;
}
int main(){
    string s = "/.../a/../b/c/../d/./";

    string ans = simplifyPath(s);

    cout<<"Path is : "<<ans<<endl;
}
