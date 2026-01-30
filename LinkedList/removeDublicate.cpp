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
        cout<<temp->data <<" ";
        temp = temp ->next;
    }
}
void removeDublicate(Node *& head){
    if(head == NULL){
        cout<<"Linked list is empty "<<endl;
        return ;
    } 
    if(head ->next == NULL){
        cout<<"Linked list having single node "<<endl;
        return ;
    }

    Node *curr = head;
    while(curr != NULL){
        if((curr ->next != NULL) && (curr->data == curr ->next ->data)){
            Node *temp = curr ->next;
            curr ->next = curr -> next ->next;
            temp ->next = NULL;
            delete temp;
        }
        else{
            curr = curr ->next;
        }
    }
}
int main(){
    Node *head = NULL;
    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(20);
    Node *forth = new Node(40);
    Node *fifth = new Node(40);
    Node *sixth = new Node(40);
    Node *seventh = new Node(50);

    head = first;
    first->next = second;
    second ->next = third;
    third ->next = forth;
    forth->next = fifth;
    fifth ->next = sixth;
    sixth ->next = seventh;

    cout<<"Printing the LInked list "<<endl;
    print(head);
    cout<<endl;

    removeDublicate(head);
    cout<<"printing the linked list after remove of dublicate "<<endl;
    print(head);

}