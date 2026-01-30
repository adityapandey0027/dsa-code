#include<iostream>
using namespace std;

class TreeNode{
    public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int data){
        this -> val= data;
        left = NULL;
        right = NULL;
    }
};

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    //Base case 
    if(root == NULL) return NULL;

    // case 1
    if(p ->val < root ->val && q ->val < root ->val){
        return lowestCommonAncestor(root ->left, p, q);
    }
    // case 2
    if(p -> val > root -> val && q ->val > root -> val){
        return lowestCommonAncestor(root ->right, p, q);
    }
    // case 3 or 4
    //In these case either p or q is less than root and geater than root
    return root;
}

int main(){

}