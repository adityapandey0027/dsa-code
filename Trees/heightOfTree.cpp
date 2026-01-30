#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int val){
        this-> data = val;
        left = NULL;
        right = NULL;
    }
};

Node *createNode(){

    cout<<"Enter value : ";
    int val;
    cin>>val;
    if(val == -1) return NULL;
    Node *root = new Node(val);

    // left child
    root ->left = createNode();

    // right child
    root ->right = createNode();

}
int heightOfTree(Node *root){
    if(root == NULL){
        return 0;
    }

    int leftHeight = heightOfTree(root ->left);
    int rightHeight = heightOfTree(root ->right);

    int maxHeight = max(leftHeight, rightHeight) +1;

    return maxHeight;
}
int main(){
    Node *root = createNode();
}
