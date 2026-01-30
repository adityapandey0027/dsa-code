#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;
    
    Node(int val){
        this ->data = val;
        this ->left = NULL;
        this ->right = NULL;
    }
};

Node* createNode(){
    cout<<"Enter the value : ";
    int data;
    cin>>data;

    if(data == -1) return NULL;

    Node *root = new Node(data);

    root ->left = createNode();
    root ->right = createNode();

    return root;
}

void solve(Node* root, int& targetSum, vector<vector<int >>& path, int sum, vector<int> ans){
    if(root == NULL) return ;
    // leaf node
    if(root ->left == NULL && root ->right == NULL){
        // current node
        ans.push_back(root ->data);
        sum += root ->data;

        if(sum == targetSum){
            path.push_back(ans);
        }
        return ;
    }
    
    
    // current node
    ans.push_back(root ->data);
    sum += root ->data;

    solve(root -> left, targetSum, path, sum, ans);
    solve(root -> right, targetSum, path, sum,ans);

    //backtracking
    ans.pop_back();
}

vector<vector<int>> pathSum(Node* root, int targetSum) {
    vector<vector<int >> path;
    vector<int> ans;
    int sum = 0;
    solve(root, targetSum, path, sum, ans);
    return path;
}
int main(){
    Node *root = createNode();

}