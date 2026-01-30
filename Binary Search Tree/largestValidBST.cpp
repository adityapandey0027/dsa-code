#include<iostream>
#include<queue>
#include<climits>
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

class NodeData{
    public:
    int size;
    int minVal;
    int maxVal;
    bool validBST;
    NodeData(){

    }
    NodeData(int size, int max, int min, bool valid){
        this ->size = size;
        minVal = min;
        maxVal = max;
        validBST = valid;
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

NodeData findLargestBST(Node *root, int &ans){
    if(root == NULL){
        NodeData temp = NodeData(0, INT_MIN, INT_MAX, true);
        return temp;
    }

    NodeData leftAns = findLargestBST(root ->left, ans);
    NodeData rightAns = findLargestBST(root ->right, ans);

    // check the current node
    NodeData currNode;

    currNode.size = leftAns.size +rightAns.size +1;

    currNode.maxVal = max(root ->data, rightAns.maxVal);
    currNode.minVal = min(root ->data, leftAns.minVal);

    if(leftAns.validBST && rightAns.validBST && (root -> data > leftAns.maxVal && root -> data < rightAns.minVal)){
        currNode.validBST =true;
    }
    else{
        currNode.validBST =false;
    }

    if(currNode.validBST){
        ans = max(ans, currNode.size);
    }
    return currNode;


}

int main(){
    
}
