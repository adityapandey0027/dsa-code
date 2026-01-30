#include<iostream>
using namespace std;
  class Node {
    public:
      int val;
      Node *left;
      Node *right;
      Node() : val(0), left(nullptr), right(nullptr) {}
      Node(int x) : val(x), left(nullptr), right(nullptr) {}
      Node(int x, Node *left, Node *right) : val(x), left(left), right(right) {}
  };
 
class Solution {
    public:
        int height(Node *root){
            if(root == NULL) return 0;
    
            int left = height(root ->left);
            int right = height(root ->right);
    
            int height = max(left, right) +1;
            return height;
        }
        int diameterOfBinaryTree(Node* root) {
            if(root == NULL) return 0;
    
            int op1 = diameterOfBinaryTree(root ->left);
            int op2 = diameterOfBinaryTree(root -> right);
            int op3 = height(root ->left) + height(root->right);
            
            int ans = max(op1, max(op2, op3));
            return ans;
        }
    };