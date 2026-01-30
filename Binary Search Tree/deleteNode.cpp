#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node *left;
    Node *right;

    Node(int data){
        this ->val = data;
        left = NULL;
        right = NULL;
    }
};

int findPredecess(Node *root){
    if(root == NULL) return -1;
    Node *temp = root;
    while(temp ->right){
        temp = temp ->right;
    }
    return temp ->val;
}
Node *deleteNodeBST(Node *root, int key){
    if(root == NULL) return NULL;

    if(root -> val == key){ //perform delete operation
        // 1 case 
        if(root ->left == NULL && root ->right == NULL){
            delete root;
            return NULL;
        }
        else if(root ->left != NULL && root ->right == NULL){
            Node *temp = root ->left;
            delete root;
            return temp;
        }
        else if(root ->right != NULL && root ->left == NULL){
            Node *temp = root ->right;
            delete root;
            return temp;
        }
        else{
            // case in this both left and right child have
            int predecess = findPredecess(root ->left);
            root -> val = predecess;
            root ->left = deleteNodeBST(root ->left, predecess);
            return root;
        }
    }
    else if(root ->val > key){
        root ->left = deleteNodeBST(root ->left, key);
    }
    else{
        root ->right = deleteNodeBST(root ->right, key);
    }
    return root;

}
int main(){

}