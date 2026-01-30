#include<iostream>
using namespace std;

class TreeNode{
    public:
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val){
        this-> data = val;
        left = NULL;
        right = NULL;
    }
};
int height(TreeNode *root){
    if(root == NULL) return 0;

    int leftHeight = height(root ->left);
    int rightHeight = height(root ->right);
    int height = max(leftHeight, rightHeight) +1;
    return height;
}

bool isBalanced(TreeNode* root) {
    if(root == NULL) return true;

    // check height 
    int left = height(root -> left);
    int right = height(root -> right);
    int heit = abs(left - right);

    bool ans1 = (heit <= 1);
    bool ans2 = isBalanced(root ->left);
    bool ans3 = isBalanced(root ->right);

    if((ans1 && ans2) && ans3){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    
}