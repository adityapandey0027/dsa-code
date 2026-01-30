#include<iostream>
#include<climits>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this-> data = data;
        left = NULL;
        right = NULL;
    }
};
class Info{
    public:
    int maxVal;
    bool isHeap;

    Info(int val, bool valid){
        this->maxVal = val;
        this->isHeap = valid;
    }
    Info(){

    }

};

Info validHeap(Node *root){
    // base case
    if(root == NULL){
        Info temp(INT_MIN, true);
        return temp;
    }
    if(root ->left ==NULL && root ->right == NULL){
        Info temp(root->data, true);
        return temp;
    }

    Info leftAns = validHeap(root->left);
    Info rightAns = validHeap(root ->right);

    // create curr node 
    


    if(leftAns.isHeap && rightAns.isHeap &&(leftAns.maxVal < root->data &&rightAns.maxVal <root->data)){
        // root ka data hi maximum value hoga isiliye root ke data ko return kar do
        Info currNode(root->data, true);
        return currNode;
    }
    else{
        Info currNode;
        currNode.maxVal = max(root->data, max(leftAns.maxVal, rightAns.maxVal));
        currNode.isHeap = false;
        return currNode;
    }
}

int main(){

}


