#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std;

class Node{
    public:

    int data;
    Node *left;
    Node *right;

    Node(int data){
        this -> data = data;
        left = NULL;
        right = NULL;
    }
};
Node *createNode(){
    cout<<"Enter the value : ";
    int data;
    cin>>data;
    if(data == -1){
        return NULL;
    }

    Node *root = new Node(data);

    root ->left = createNode();
    root ->right = createNode();
}

void topView(Node *root, vector<int> &arr){
    map <int, int > mp;
    queue<pair<Node * , int >> q;

    // initial state of the queue
    q.push(make_pair(root, 0));

    while(!q.empty()){
        pair<Node *, int> temp = q.front();
        q.pop();

        Node *tempNode = temp.first;
        int hd = temp.second;
    
        // fond karo hd means horisontal distance ki entry map me hai ya nhi
        if(mp.find(hd) == mp.end()){
            // means nhi hai to create kar do
            mp[hd] = tempNode ->data;
        }

        // left aaur right ki call karo
        if(tempNode ->left != NULL){
            q.push(make_pair(tempNode ->left, hd -1));
        }
        
        if(tempNode ->right != NULL){
            q.push(make_pair(tempNode ->right, hd +1));
        }
    }
    cout<<"Printing the top view : "<<endl;
    for(auto i : mp){
        cout<<i.second<<endl;
    }
}
int main(){
    Node *root = createNode();
    vector<int> arr;

    topView(root, arr);

    for(auto i: arr){
        cout<<i<<" ";
    }
}
