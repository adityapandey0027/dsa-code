#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class TreeNode{
    public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int data){
        this->val = data;
        left = NULL;
        right = NULL;

    }
};
TreeNode *buildTree(vector<int>& preorder, int &index, int lower, int upper){
    if(index >= preorder.size() ) {
        return NULL;
    }
    

    int element = preorder[index];
    
   
    if(element < lower || element > upper) {
        return NULL;
    }
     index++;
    TreeNode *root = new TreeNode(element);
    
    if(index < preorder.size()){

        root->left = buildTree(preorder, index, lower, element);
        root->right = buildTree(preorder, index, element, upper);

    }
    return root;
}
TreeNode* bstFromPreorder(vector<int>& preorder) {
    int index = 0;
    TreeNode *root = buildTree(preorder, index, INT_MIN, INT_MAX);

    return root;
}

TreeNode *bstFromInorder(vector<int> &inorder, int s, int e){
    if(s > e ) return NULL;

    int mid = (s + e ) / 2;

    TreeNode *root = new TreeNode(inorder[mid]);

    root ->left = bstFromInorder(inorder, s, mid -1);
    root ->right = bstFromInorder(inorder, mid +1, e);

    return root;
}
int main(){

}