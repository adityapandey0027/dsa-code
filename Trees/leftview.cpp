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
void leftview(Node *root , vector<int> &arr, int level){
    if(root == NULL) return;

    if(arr.size() == level){
        arr.push_back(root ->data);
    }

    leftview(root ->left, arr, level +1);
    leftview(root ->right, arr, level +1);

}

int main(){
    Node *root = createNode();

    vector<int> arr;

    leftview(root, arr, 0);

    cout<<"Printing the leftview"<<endl;
    for(auto i : arr){
        cout<<i<<" ";
    }


}