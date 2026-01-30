#include<iostream>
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
        this ->data = data;
        this ->next = NULL; 
    }
};
Node *reverse(Node *head){
    Node *prev = NULL;
    Node *curr = head;
    Node *forward = curr ->next;

    while(curr != NULL){
        forward = curr->next;
        curr ->next = prev;
        prev = curr;
        curr = forward;
    }

    return prev;
}
Node *addNode(Node *&head1, Node *&head2){
    // reverse both linked list 

    head1 = reverse(head1);
    head2 = reverse(head2);

    // add these node

    Node *ansHead = NULL;
    Node *ansTail = NULL;
    int carry = 0;

    while(head1 != NULL && head2 != NULL){
        int sum = carry + head1 ->data + head2 -> data;
        int digit = sum % 10;
        carry = sum / 10;
        //create a new node for the digit
        Node *newNode = new Node(digit);
        //attach the new node into the answer wali node 
        if(ansHead == NULL){
            ansHead = newNode;
            ansTail = newNode;
        } else{
            ansTail -> next = newNode;
            ansTail = newNode;
        }
        head1 = head1 ->next;
        head2 = head2 ->next;
    }
    // jab head 1 list ki length head 2 list se jyada hogi
    while(head1 != NULL){
        int sum = carry + head1 ->data;
        int digit = sum % 10;
        carry = carry / 10;
        Node *newNode = new Node(digit);

         if(ansHead == NULL){
            ansHead = newNode;
            ansTail = newNode;
        } else{
            ansTail -> next = newNode;
            ansTail = newNode;
        }
        head1 = head1 ->next;
    }
    // jab head2 list ki length, head1 list ki length se jyada hogi
    while(head2 != NULL){
        int sum = carry + head2 ->data;
        int digit = sum % 10;
        carry = carry / 10;
        Node *newNode = new Node(digit);

         if(ansHead == NULL){
            ansHead = newNode;
            ansTail = newNode;
        } else{
            ansTail -> next = newNode;
            ansTail = newNode;
        }
        head2 = head2 ->next;
    }

    while(carry != 0){
        int sum = carry;
        int digit = sum % 10;
        carry = sum / 10;

        Node *newNode = new Node(digit);
        ansTail -> next = newNode;
        ansTail = newNode;  
    }

    ansHead = reverse(ansHead);
    return ansHead;
}
void print(Node *&head){
    Node *temp = head;

    while(temp != NULL){
        cout<<temp ->data <<" ";
        temp = temp -> next;
    }
    cout<<endl;
}
int main(){
    // Node *head = NULL;
    // Node *first = new Node(1);
    // Node *second = new Node(1);
    // Node *third = new Node(1);
    // Node *forth = new Node(1);
    // Node *fifth = new Node(1);
    // // Node *sixth = new Node(1);
    // // Node *seventh = new Node(1);
    // // Node *eigth = new Node(1);
    
    // head = first;
    // first ->next = second;
    // second ->next = third;
    // third ->next = forth;
    // forth ->next = fifth;

    Node *head1 = new Node(9);
    Node *second1 = new Node(9);
    Node *third1 = new Node(9);

    head1 ->next = second1;
    second1 ->next = third1;

    Node *head2 = new Node(9);
    Node *second2 = new Node(9);
    Node *third2 = new Node(9);

    head2 ->next = second2;
    second2 -> next = third2;

    cout<<"Printing the first linked list "<<endl;
    print(head1);
    cout<<"Printing the second linked list "<<endl;
    print(head2);

    Node *ans = addNode(head1, head2);

    cout<<"Printing the linked list After addition "<<endl;
    print(ans);


}