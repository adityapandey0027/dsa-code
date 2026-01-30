#include<iostream>
#include<queue>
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

void preOrderTraversal(Node *root){
    if(root == NULL){
        return ;
    }

    // N L R

    // N -> current node

    cout<<root-> data<<" ";

    // L -> left part of the tree
    preOrderTraversal(root ->left);

    // R -> right part of the tree
    preOrderTraversal(root ->right);
}

void inOrderTraversal(Node *root){
    // base case
    if(root == NULL){
        return ;
    }

    // L N R

    // L -> left call of the tree
    inOrderTraversal(root ->left);

    // N -> print the current node
    cout<<root-> data<<" ";

    // R ->right call of the tree

    inOrderTraversal(root ->right);
}

void postOrderTraversal(Node *root){
    if(root == NULL){
        return ;
    }
    // L R N

    // L -> left call of the tree
    postOrderTraversal(root ->left);

    // R -> right call of the tree

    postOrderTraversal(root ->right);

    // N -> print the current node
    cout<<root -> data<<" ";
}

void levelOrderTraversal(Node *root){
    if(root == NULL) return ;
    queue<Node *> q;

    q.push(root);
    q.push(NULL);
    // !q.empty() me last me NULL value insert aur delete hogi jisse queue kabhi empty nhi hogi
    while(!q.empty()){
        Node *front = q.front();
        q.pop();
        if(front == NULL){
            cout<<endl;
            if(!q.empty()) q.push(NULL);  
        }
        else{
            cout<<front ->data<<" ";

            if(front ->left != NULL){
                q.push(front->left);
            }
    
            if(front ->right != NULL){
                q.push(front->right);
            }
        }
    }
}

int main(){
    Node *root  = createNode();

    cout<<"Printing the in order traversal "<<endl;
    inOrderTraversal(root);
    cout<<endl;

    cout<<"Printing the pre order traversal "<<endl;
    preOrderTraversal(root);
    cout<<endl;

    cout<<"printing the post order traversal "<<endl;
    postOrderTraversal(root);
    cout<<endl;

    cout<<"printing the level order traversal "<<endl;
    levelOrderTraversal(root);
    cout<<endl;
}