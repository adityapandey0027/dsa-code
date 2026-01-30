#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int val){
        this->data = val;
        left = NULL;
        right = NULL;
    }
};
void store(Node *root, vector<int> &inorder){
    if(root == NULL) return ;

    store(root->left, inorder);
    inorder.push_back(root->data);
    store(root->right, inorder);
}
void solve(Node *root, vector<int> &inorder, int &index){
    if(root ==NULL || index >= inorder.size()) return ;
    
    solve(root->left, inorder, index);
    solve(root->right, inorder, index);
    root->data = inorder[index];
    index++; 
    
}
void convertToMaxHeapUtil(Node* root)
{
    // Your code goes here
    vector<int> inorder;
    store(root, inorder);
    int index = 0;
    solve(root, inorder, index);
}

int main(){

}