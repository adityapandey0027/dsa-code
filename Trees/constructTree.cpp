#include<iostream>
#include<queue>
#include<map>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int data){
        this->data = data;
        left = NULL;
        right = NULL;
    }
};
int findPosition(int inOdr[], int element, int size){
    for(int i = 0 ; i< size; i++){
        if(inOdr[i] == element) return i;

    }
    return -1;
}
void mapElementToIndex(int inOdr[], int size, map<int, int> &mapElement){
    for(int i =0; i<size; i++){
        int element = inOdr[i];
        mapElement[element] = i;
    }
}
Node *buildTree(int preOdr[], int inOdr[], map<int, int> &mapElement, int size, int &index, int start, int end){
    if(index >= size || start > end){
        return NULL;
    }
    // index ko by reference pass karna hai jisse back track karte time wapas na jaya
    int element = preOdr[index];
    index++;

    // create root node for the element 
    Node *root = new Node(element);

    // find postion of element in inorder traversal
    //int pos = findPosition(inOdr, element, size);

    // reduce the time complexity
    int pos = mapElement[element];
    
    // build left subtree
    root ->left = buildTree(preOdr, inOdr, mapElement, size, index, start, pos -1);

    // build right subtree
    root -> right = buildTree(preOdr, inOdr, mapElement, size, index, pos+1, end);

    return root;

}
void levelOrderTraversal(Node *root){
    if(root == NULL) return ;
    queue<Node *> q;

    q.push(root);
    q.push(NULL);
    // !q.empty() me last me NULL value insert aur delete hogi jisse queue kabhi empty nhi hogi
    while(!q.empty()){
        Node *front = q.front();
        q.pop();
        if(front == NULL){
            cout<<endl;
            if(!q.empty()) q.push(NULL);  
        }
        else{
            cout<<front ->data<<" ";

            if(front ->left != NULL){
                q.push(front->left);
            }
    
            if(front ->right != NULL){
                q.push(front->right);
            }
        }
    }
}

void inOrderTraversal(Node *root){
    if(root == NULL) return ;

    inOrderTraversal(root ->left);
    cout<<root->data<<" ";
    inOrderTraversal(root ->right);
}
int main(){
    int preOdr[] = {1, 2, 4, 5, 3, 6};
    int inOdr[] = {4, 2, 5, 1, 3, 6};
    int size = 6;
    int index = 0;
    int start = 0;
    int end = 5;
    map<int, int> mapElement;
    mapElementToIndex(inOdr, size, mapElement);
    Node *root = buildTree(preOdr, inOdr, mapElement, size, index, start, end);

    inOrderTraversal(root);
    cout<<endl;
    levelOrderTraversal(root);

}
