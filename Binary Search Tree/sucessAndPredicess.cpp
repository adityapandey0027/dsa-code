#include<iostream>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int data){
        this ->data = data;
        left = NULL;
        right = NULL;
    }
};
int inOrderPredessor(Node *root){
    if(root == NULL) return 0;

    Node *temp = root ->left;

    while(temp ->right != NULL) temp = temp ->right;

    return temp ->data;
}
void levelOrderTraversal(Node *root){
    if(root == NULL){
        return ;
    }
    queue<Node *> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node *temp = q.front();
        q.pop();
        if(temp == NULL){
            cout<<endl;
            if(!q.empty()) q.push(NULL);
        }
        else{
            cout<<temp ->data<<" ";

            if(temp ->left){
                q.push(temp ->left);
            }
            if(temp ->right){
                q.push(temp ->right);
            }
        }
    }


}
Node *buildTree(Node *root, int data){

    // if the root is NULL
    if(root == NULL){
        Node *root = new Node(data);
        return root;
    }

    // if this is not first node

    if(root ->data > data){
        root ->left = buildTree(root ->left, data);
    }
    else{
        root ->right = buildTree(root ->right, data);
    }
    return root;
}
void takeInput(Node *&root){
    cout<<"Enter the vslue :"<<endl;
    int data; 
    cin>> data;

    while( data != -1){
        root = buildTree(root, data);
        cin>>data;
    }
}

int main(){
    Node *root = NULL;

    takeInput(root);
    cout<<"Printing the level order traversal "<<endl;
    levelOrderTraversal(root);
    
    cout<<endl <<inOrderPredessor(root);
}