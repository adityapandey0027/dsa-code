#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;
    
    Node(int val){
        this ->data = val;
        this ->left = NULL;
        this ->right = NULL;
    }
};

Node* createNode(){
    cout<<"Enter the value : ";
    int data;
    cin>>data;

    if(data == -1) return NULL;

    Node *root = new Node(data);

    root ->left = createNode();
    root ->right = createNode();

    return root;
}

bool kthAncestor(Node *root, Node *p, int &k){
    if(root == NULL) return false;
    
    if(root -> data == p ->data) return true;
    
    // left call and rigth call
    bool left = kthAncestor(root ->left, p, k);
    bool right = kthAncestor(root ->right, p, k);

    if((left || right)){
        k--;
    }

    // yadi k ki value 0 hai to yahi ancestor hai
    if(k == 0){
        k = -1;
        cout<<"Ans is : "<<root ->data<<endl;
        return false;
    }

    return left || right;
    
}
int main(){
    Node *root = createNode();
    int k= 1;
    Node *p = new Node(4);
    kthAncestor(root, p, k);
}