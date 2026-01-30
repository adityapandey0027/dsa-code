#include<iostream>
#include<unordered_map>
using namespace std;
class Node{
    public:
    int data;
    Node *next;

    Node(int val){
        this->data = val;
        next = NULL;
    }
};
bool checkCircular(Node *head){
    unordered_map<Node *, bool> vis;
    Node *temp = head;

    while(temp != NULL){
        if(vis.find(temp) != vis.end()){
            return true;
        }
        
        vis[temp] = true;
        temp = temp ->next;
        
    }
    return  false;
}
int main(){
    string str = "thiruvananthapuram";
    unordered_map<char, int> frq;

    for(int i =0; i<str.length(); i++){
        char ch = str[i];
        frq[ch]++;
    }

    for(auto i : frq){
        cout<<i.first<<" "<<i.second<<endl;
    }
}