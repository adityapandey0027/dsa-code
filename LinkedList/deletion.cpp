#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;

    Node(){
        this->data =0;
        this-> next = NULL;
    }
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
    ~Node(){
       
        cout<<this->data<<" is deleted"<<endl;
    }
};
void insertAtHead(Node *&head, Node *&tail, int data){
    Node *newNode = new Node(data);
    if(head == NULL){
        head = newNode;
        tail = newNode;
        return;
    }

    newNode->next = head;
    head = newNode;
}
void insertAtTail(Node *&head, Node *&tail, int data){
    Node *newNode = new Node(data);

    if(head == NULL){
        tail = newNode;
        head = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}
int findLength(Node *& head){
    Node *temp = head;
    int length =0;
    while(temp != NULL){
        temp = temp->next;
        length++;

    }
    return length;
}
void deletion(Node *& head, Node *&tail, int position){
    if(head == NULL){
        cout<<"Linked list is empty. So, deletionoperation is not performed"<<endl;
    }

    //delete head of linked list 
    if(position == 0){
        Node *temp = head;
        head = head->next;
        temp->next = NULL;

        delete temp;
        return;
    }

    int len = findLength(head);
    // delete at tail
    if(position == len){
        //find prev
        int i =1;
        Node * prev = head;
        while(i< position -1){
            prev = prev->next;
            i++;
        }
        //step 2
        prev ->next = NULL;
        //step 3
        Node *temp = tail;
        //step 4
        tail = prev;
        //step 5
        delete temp;
        return;
    }

    // deleting at middle 
    Node *prev = head;
    int i =1;
    while(i < position -1){
        prev = prev->next;
        i++;
    }
    Node* curr= prev->next;
    prev->next = curr->next;
    curr->next = NULL;


    delete curr;
}
void print(Node *&head){
    Node *temp = head;

    while(temp != NULL){
        cout<<temp-> data<<" ";
        temp = temp->next;
    }
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;

    insertAtTail(head, tail, 2);
    insertAtHead(head, tail, 7);
    insertAtTail(head, tail, 5);

    cout<<"Before the deletion operation is performed"<<endl;
    print(head);
    cout<<endl;
    deletion(head,tail, 3);
     cout<<"After the deletion operation is performed"<<endl;
     print(head);


}