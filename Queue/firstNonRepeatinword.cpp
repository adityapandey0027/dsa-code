#include<iostream>
#include<queue>
using namespace std;
void solve(string &str, int freq[], string &ans){
    queue<char> q;

    for(int i =0; i<str.length(); i++){
        char ch = str[i];
        // increament frequency
        freq[ch - 'a']++;

        //push character in queue
        q.push(ch);

        while(!q.empty()){
            if(freq[q.front() -'a'] > 1){
                q.pop();
            }else{
                ans.push_back(q.front());
                break;
            }
        }
        if(q.empty()){
            ans.push_back('#');
        }
    }

}
int main(){
    string str = "aabc";
    int freq[26] = {0};
    string ans = "";


    solve(str, freq, ans);

    cout<<"Ans is :"<<ans<<endl;
}