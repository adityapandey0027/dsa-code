#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
   // Node *previous;
    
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

int findLength(Node* &head){
    int len =0;
    Node *temp = new Node();
    while(temp != NULL){
        temp = temp ->next;
        len++;
    }
    return len;
}
void insertAtPosition(Node *&head, Node* &tail, int position, int data){
    Node *newNode = new Node(data);
    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    // codition for head position insertion
    if(position == 0){
        insertAtHead(head, tail, data);

        return;
    }

    int findLen = findLength(head);

    if(position >= findLen){
        insertAtTail(head, tail, data);

        return;
    }

    // step 2 find  position
    Node *pre = head;
    int i = 1;
    while(i < position){
        pre = pre ->next;
        i++;
    }
    
    Node *curr = pre->next;
    // step 3
    newNode -> next = curr;

    //step 4
    pre -> next = newNode;
}
void print(Node *&head){
    Node *temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;
    // Node *head = new Node(9);
    // Node *first = new Node(10);
    // Node *second= new Node(20);
    // Node *third = new Node(40);
    // Node *forth= new Node(50);
    // Node *fifth = new Node(60);
    // head->next = first;
    // first->next = second;
    // second->next = third;
    // third->next = forth;
    // forth->next = fifth;
    insertAtHead(head,tail, 2);
    insertAtHead(head,tail, 4);
    insertAtTail(head, tail, 6);
    insertAtTail(head, tail, 8);
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 12);
   
    cout<<"Printing the Linked list"<<endl;
    print(head);

     insertAtPosition(head, tail, 0,5);
      cout<<endl;
      print(head);
}