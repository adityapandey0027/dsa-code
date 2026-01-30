#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int val){
        this-> data = val;
        this ->left = NULL;
        this ->right = NULL;
    }

};

Node *createNode(){
    cout<<"Enter the value : ";
    int data;
    cin>>data;

    if(data == -1){
        return NULL;
    }

    // create root node or first 
    Node *root = new Node(data);

    // create left subtree 
    root ->left = createNode();

    // create right subtree
    root ->right = createNode();
}
Node *lowestCommonAncestor(Node *root, Node *p, Node *q){
    if(root == NULL){
        return NULL;
    }

    if(root ->data == p -> data){
        return p;
    }
    if(root ->data == q -> data){
        return q;
    }

    Node *left = lowestCommonAncestor(root->left, p, q);
    Node *right = lowestCommonAncestor(root->right, p, q);

    if(left == NULL && right == NULL){
        return NULL;
    }
    else if(left == NULL && right != NULL){
        return right;
    }
    else if(left != NULL && right == NULL){
        return left;
    }
    else{
        return root;
    }


}
int main(){
    Node *root = createNode();
    Node *p = new Node(10);
    Node *q = new Node(20);
    Node *ans = lowestCommonAncestor(root, p, q);

    cout<<"Lowest Common Ancestor is : "<<ans->data<<endl;
}