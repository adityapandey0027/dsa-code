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
bool checkForLoop(Node *&head){

    // fload cycloid action algot=rithms

    if(head == NULL){
        cout<<"Linked list is empty"<<endl;
        return false;
    } 
    Node *slow = head;
    Node *fast = head;

    while(fast != NULL){
        fast = fast ->next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
        if(slow == fast ){
            return true;
        }

    }
    return false;
}

Node* findStPoint(Node *&head){

    // fload cycloid action algot=rithms

    if(head == NULL){
        cout<<"Linked list is empty"<<endl;
        return NULL;
    } 
    Node *slow = head;
    Node *fast = head;

    while(fast != NULL){
        fast = fast ->next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
        if(slow == fast ){
            slow = head;
            break;
        }
    }
       
    while(slow != fast ){   
        slow = slow->next;
        fast = fast-> next;
    }      
    return slow;
}
void removeLoop(Node *&head){

    // fload cycloid action algot=rithms

    if(head == NULL){
        cout<<"Linked list is empty"<<endl;
        return ;
    } 
    Node *slow = head;
    Node *fast = head;

    while(fast != NULL){
        fast = fast ->next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
        if(slow == fast ){
            slow = head;
            break;
        }
    }

    Node *prev = fast;

    while(slow != fast ){
        prev = fast;
        slow = slow->next;
        fast = fast-> next;
    }

    prev->next= NULL;
           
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
    Node *seventh= new Node(70);
    Node *eighth= new Node(80);
    Node *nineth= new Node(90);

    head = first;
    first->next= second;
    second->next= third;
    third->next= forth;
    forth ->next= fifth;
    fifth->next= sixth;
    sixth->next = seventh;
    seventh->next = eighth;
    eighth->next = nineth;
    nineth->next = fifth;
    
    // cout<<"Printing the Linked list "<<endl;
    
    // print(head);
    // cout<<endl;
    // cout<<"Printing the reversed linked list "<<endl;
    // head = reverseKNode(head, 3);
    // print(head);


   // checkLL(head);

   if(checkForLoop(head)){
    cout<<"Loop is present is Linked list "<<endl;
   } else {
    cout<<" Loop is not present in the linked list"<<endl;
   }

   cout<<"Starting point of loop in Linked List is = "<<findStPoint(head)->data<<endl;

   cout<<"removing the loop "<<endl;
   removeLoop(head);
   cout<<"After removing the loop"<<endl;
   print(head);
    cout<<endl;
    if(checkForLoop(head)){
    cout<<"Loop is present is Linked list "<<endl;
   } else {
    cout<<" Loop is not present in the linked list"<<endl;
   }

    
    
    
    
}