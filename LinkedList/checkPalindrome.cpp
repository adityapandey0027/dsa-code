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
        this ->next = NULL;
    }
};
Node *reverseLL(Node *head){
    Node *prev = NULL;
    Node *curr = head;
    Node *forward = curr ->next;
    while(curr != NULL){
        forward = curr->next;
        curr->next =prev;
        prev = curr;
        curr  = forward;
    }
    return prev;

}
bool checkPalindrome(Node *&head){
    if(head == NULL){
        cout<<"Linked list is empty"<<endl;
        return true;
    }
    if(head ->next == NULL){
        return true;
    }

    // find mid of given linked list 

    Node *slow = head;
    Node *fast = head->next;
    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast ->next;
            slow = slow ->next;
        }
    }

    Node *reverseHead = reverseLL(slow->next);
    slow->next = reverseHead;

    Node *temp1 = head;
    Node *temp2 = slow->next;
    while(temp2 != NULL){
        if(temp1 ->data != temp2->data){
            return false;
        } else{
            temp1 = temp1 ->next;
            temp2 = temp2 ->next;
        }
    }
    return true;
}
int main(){
    Node *head = NULL;

    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(30);
    Node *fourth = new Node(40);
    Node *fifth = new Node(50);
    Node *sixth = new Node(50);
    Node *seventh = new Node(40);
    Node *eigth = new Node(30);
    Node *nineth = new Node(20);
    Node *tenth = new Node(10);

    head = first;
    first->next = second;
    second ->next = third;
    third-> next = fourth;
    fourth-> next = fifth;
    fifth-> next = sixth;
    sixth->next = seventh;
    seventh->next = eigth;
    eigth ->next = nineth;
    nineth->next = tenth;

    if(checkPalindrome(head)){
        cout<<"Linked list is valid palindrome "<<endl;
    } else {
        cout<<"Linked is not valid palindrome"<<endl;
    }
    
}