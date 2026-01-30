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

int checkSumTree(Node *root){
    if(root == NULL) return 0;

    int left = checkSumTree(root ->left);
    int right = checkSumTree(root ->right);

    // int left = root ->left->data;
    // int right = root ->right->data;
    int ans = left + right + root ->data;
    root ->data = ans;
    return ans;

}
int main(){
    Node *root = createNode();
    checkSumTree(root);
    cout<<"After convert Sum tree root is :"<<root ->data <<endl;

    checkSumTree(root);
}