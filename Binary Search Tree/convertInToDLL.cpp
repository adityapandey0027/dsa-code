#include<iostream>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node *left;
    Node *right;

    Node(int data){
        this ->data = data;
        left = NULL;
        right = NULL;
    }
};
void levelOrderTraversal(Node *root){
    if(root == NULL){
        return ;
    }
    queue<Node *> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node *temp = q.front();
        q.pop();
        if(temp == NULL){
            cout<<endl;
            if(!q.empty()) q.push(NULL);
        }
        else{
            cout<<temp ->data<<" ";

            if(temp ->left){
                q.push(temp ->left);
            }
            if(temp ->right){
                q.push(temp ->right);
            }
        }
    }
}

Node *bstFromInorder(vector<int> &inorder, int s, int e){
    if(s > e ) return NULL;

    int mid = (s + e ) / 2;

    Node *root = new Node(inorder[mid]);

    root ->left = bstFromInorder(inorder, s, mid -1);
    root ->right = bstFromInorder(inorder, mid +1, e);

    return root;
}

// convert binary search into sorted doubly linked list

void convertInToDLL(Node *root, Node *&head){
    if(root == NULL) return ;

    convertInToDLL(root ->right, head);

    // step 1 attack root ka right pointer to head;
    root ->right = head;

    if(root != NULL){
        head ->left = root;
    }

    root = head;

    // left call 
    convertInToDLL(root ->left, head);
}

Node *convertDLLIntoTree(Node *&head, int n){
    if(n <= 0 || head == NULL) return NULL;

    Node *leftTree = convertDLLIntoTree(head, n /2);

    Node *root = head;
    root ->left = leftTree;
    head = head ->right;

    // solve right part
    root ->right = convertDLLIntoTree(head, n -1 - n/2);

    return root;

}
int main(){

}