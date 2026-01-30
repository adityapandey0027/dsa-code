#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node *previous;
    
    Node(){
        this->data = 0;
        this->next = NULL;
    
    }
    Node(int data){
        this->data = data;
        this->next= NULL;
    }
};
void insertAtHead(Node *&head,Node *&tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail= newNode;
    } else{
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
    }
}
void insertAtTail(Node *&head, Node *&tail, int data){
     if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail= newNode;
    } else{
    Node *newNode = new Node(data);
    
    tail->next = newNode;
    tail = newNode;
    }
    
}
void print(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}
Node *reverse(Node *&prev, Node *&curr){
    if(curr == NULL){
        return prev;
    }

    Node *forward = curr ->next;
    curr->next = prev;
    reverse(curr, forward);
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;


    insertAtHead(head,tail, 2);
    insertAtHead(head,tail, 4);
    insertAtTail(head, tail, 6);
    insertAtTail(head, tail, 8);
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 12);
   
    cout<<"Printing the Linked list"<<endl;
    print(head);
    cout<<endl;
    
    Node *prev  = NULL;
    Node *curr = head;

    head = reverse(prev, curr);

    cout<<"After the reverse "<<endl;
    print(head);

}