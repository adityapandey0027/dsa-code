#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(){
        data = 0;
        next = NULL;
    }
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};
void print(Node *&head){
    Node *temp = head;
    
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
        
    }
}
int findLength(Node *head){
    Node * temp = head;
    int len = 0;
    while(temp != NULL){
        len++;
        temp = temp ->next;
    }
    return len;
}
Node *reverseKNode(Node *head,int k){
    if(head== NULL){
        cout<<"Linked list is empty "<<endl;
        return NULL;
    }
    if(head ->next == NULL){
        return head;
    }
    int len = findLength(head);
    if(k > len){
        cout<<"enter valid k value"<<endl;
        return head;
    }
    Node *prev = NULL;
    Node *curr = head;
    Node *forward = NULL;
    int count = 0;
    while(count < k){
        forward = curr->next;
        curr->next = prev;
        prev = curr;
        curr = forward;
        count++;
    }
    
    if(forward != NULL){
        head ->next= reverseKNode(forward, k);
    }
    return prev;
}
bool checkLL(Node *head){
    Node *temp = head;
    while (temp->next != head  && temp->next != NULL){
        temp = temp ->next;
    }
    
}
int main(){
    Node *head = NULL;
    Node *tail = NULL;
    
    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(30);
    Node *forth = new Node(40);
    Node *fifth= new Node(50);
    Node *sixth= new Node(60);
    head = first;
    first->next= second;
    second->next= third;
    third->next= forth;
    forth ->next= fifth;
    fifth->next= sixth;
    sixth= head;
    
    // cout<<"Printing the Linked list "<<endl;
    
    // print(head);
    // cout<<endl;
    // cout<<"Printing the reversed linked list "<<endl;
    // head = reverseKNode(head, 3);
    // print(head);


   // checkLL(head);
    
    
    
    
}