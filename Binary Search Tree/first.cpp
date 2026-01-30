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
void inOrderTraversal(Node *root){
    if(root == NULL) return;

    inOrderTraversal(root ->left);
    cout<<root ->data <<" ";
    inOrderTraversal(root ->right);
}
void preOrderTraversal(Node *root){
    if(root == NULL) return ;

    cout<<root ->data <<" ";
    preOrderTraversal(root ->left);
    preOrderTraversal(root ->right);
}

void postOrderTraversal(Node *root){
    if(root == NULL) return ;

    postOrderTraversal(root ->left);
    postOrderTraversal(root ->right);
    cout<<root ->data<<" ";
}

// sreaching in the binary search tree

bool searchIntree(Node *root, int target){
    if(root == NULL) return false;

    if(root ->data == target){ // target is found
        return true;
    }
    else if(root ->data > target){
        return searchIntree(root ->left, target);
    }
    else{
        return searchIntree(root ->right, target);
    }
}

// minimum value in Binary search tree
int minimumValue(Node *root ){
    if(root == NULL){
        return -1;
    }
    Node *temp = root;
    while(temp ->left != NULL){
        temp = temp ->left;
    }

    return temp ->data;
}

// maximum value in binary search tree 
int maximumValue(Node *root){
    if(root == NULL) return -1;
    
    Node *temp = root;

    while( temp ->right != NULL){
        temp = temp ->right;
    }

    return temp ->data;
}
int inorderPredecessor(Node *root, Node *pre){
    if(root == NULL) return 0;

    if(pre ->left){
        Node *temp = pre->left;
        while(temp ->right){
            temp = temp ->right;
        }
        return temp ->data;
    }
}
Node *buildTree(Node *root, int data){

    if(root == NULL){ // its a first node to insert
        root = new Node(data);
        return root;

    }

    // other case jisme left aur right me check karna hai
    if(root ->data > data){
        //insert into left sub tree
        root ->left = buildTree(root ->left, data);

    }
    else{
        // insert into right sub tree 
        root ->right = buildTree(root ->right, data);
    }

    // return root node 
    return root;
}
void takeInput(Node *& root){
    int data;
    cin>> data;

    while( data != -1){
        root = buildTree(root, data);

        cin>>data;
    }
    cout<<"Tree is Built successfully"<<endl;
}
int main(){
    Node *root = NULL;

    cout<<"Enter the data "<<endl;
    takeInput(root);

    cout<<"Printing the level order traversal "<<endl;
    levelOrderTraversal(root);

    cout<<"Printing the inorder traversal "<<endl;
    inOrderTraversal(root);
    cout<<endl;
    cout<<"Printing the pre order traversal "<<endl;
    preOrderTraversal(root);
    cout<<endl;
    cout<<"Printing the post order traversal "<<endl;
    postOrderTraversal(root);
    cout<<endl;

    int target = 20;
    if(searchIntree(root, target)){
        cout<<"Target element is found in tree. "<<endl;
    } 
    else{
        cout<<"Element not found"<<endl;
    }

    cout<<"Printing the minimum value in the binary search tree : ";
    cout<<minimumValue(root)<<endl;

    cout<<"Printing the minimum value in the binary search tree : ";
    cout<<maximumValue(root)<<endl;
}