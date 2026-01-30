#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* prev;
    Node *next;
    Node(){
        data = 0;
        Node *prev = NULL;
        Node *next = NULL;
    }
    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};
void print(Node *head){
    Node *temp = head;
   if(temp ->next != NULL) {
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next; 
        }
   } 
   else{
     while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->prev; 
        }

    }

}
int getLegth(Node *head){
    Node *temp = head;
    int len = 0;
    while(temp != NULL){
        temp = temp->next;
        len++;
    }
    return len;
}
void insertAtHead(Node *&head, Node *&tail, int data){
    Node *newNode = new Node(data);
    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    newNode ->next = head;
    head ->prev = newNode;
    head = newNode;

}
void insertAtTail(Node *&head, Node *&tail, int data){
    Node *newNode = new Node(data);
    if(head == NULL){
        head = newNode;
        tail= newNode;
        return;
    }

    newNode ->prev = tail;
    tail->next = newNode;
    tail = newNode;
}
void insertAtPosition(Node *& head, Node *&tail, int data, int position){
   
    if(head == NULL){
         Node *newNode = new Node(data);
        head = newNode;
        tail= newNode;
        return;
    }
    if(position == 1){
       insertAtHead(head, tail, data);
       return;
    }

    int len = getLegth(head);
    if(position > len){
        insertAtTail(head, tail, data);

        return;
    }

    int i = 1;
    Node *prevNode = head;
    while(i < position -1){
        prevNode = prevNode->next;
        i++;
    }
   
    Node *curr = prevNode->next;

    Node *newNode = new Node(data);

    //step
    newNode->prev = prevNode;
    prevNode ->next = newNode;
    curr->prev = newNode;
    newNode->next = curr;
    
}
void deletionAtPosition(Node *&head, Node*&tail, int position){
    if(head == NULL){
        cout<<"Deletion operation can not performed, because Linked List is empty";
      
    }
    else if(head->next == NULL){
        Node *temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
    }
     if(position == 1){
        //deletion frem head 
        Node *temp = head;
        head = head->next;
        head->prev = NULL;
        temp->next = NULL;
        delete temp;
        return;
        cout<<endl;
        cout<<temp->data;
    } 
    int len = getLegth(head);
    if (len <= position){
        Node *temp = tail;
        tail = tail->prev;
        tail->next = NULL;
        temp->prev = NULL;

        delete temp;
    }
     else{
        // find prev node curr node 
        int i = 1;
        Node *left = head;
        while(i < position -1){
            left = left->next;
                i++;
        }
        Node *curr = left->next;
        Node *right = curr->next;
        cout<<endl;
        cout<<"prevNode data "<<left->data<<endl;
        cout<<"Current data "<<right->data<<endl;
        
        //step
        left->next = right;
        right ->prev = left;
        curr->next = NULL;
        curr->prev = NULL;
        cout<<"Node of data : "<<curr->data<<" is delete"<<endl;
        delete curr;

    }
}
int main(){

    // Node *first = new Node(10);
    // Node *second = new Node(20);
    // Node *third = new Node(93);
    // Node * forth = new Node(50);

    // first->next = second;
    // second ->next = third;
    // third ->next = forth;
    // second->prev = first;
    // third ->prev = second;
    // forth->prev = third;

    Node *head = NULL;
    Node *tail = NULL;
    insertAtHead(head, tail, 10);
    insertAtHead(head, tail, 9);
    insertAtHead(head, tail, 8);
    insertAtHead(head, tail, 7);
    insertAtHead(head, tail, 6);
    insertAtHead(head, tail, 5);
    insertAtHead(head, tail, 4);
    insertAtHead(head, tail, 3);
    insertAtHead(head, tail, 2);

    insertAtTail(head, tail, 11);


    cout<<"printing the linked list "<<endl;
    print(head);
    cout<<endl;
    insertAtPosition(head, tail, 33, 2);
    cout<<"printing the linked list "<<endl;
    print(head);
    cout<<endl;
    deletionAtPosition(head, tail, 1);
    cout<<"After the deletion"<<endl;
    print(head);
    deletionAtPosition(head, tail, 3);
    cout<<endl;
    print(head);


}