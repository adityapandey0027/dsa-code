#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    
    
    Node(){
        this->data = 0;
        this->next = NULL;
    
    }
    Node(int data){
        this->data = data;
        this->next= NULL;
    }
};

void print(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}
void sortByReplacing(Node *&head){
    Node *temp = head;

    int zero = 0;
    int one  = 0;
    int two = 0;

    while(temp != NULL){
        if(temp ->data == 0){
            zero++;
        }
        else if(temp ->data == 1){
            one++;
        } 
        else if(temp ->data == 2){
            two++;
        }
        temp = temp ->next;
    }
    //step 2
    temp = head;

    while(zero--){
        temp ->data = 0;
        temp = temp ->next;
    }
    while(one --){
        temp ->data = 1;
        temp = temp ->next;
    }
    while(two --){
        temp ->data = 2;
        temp = temp ->next;
    }

}

void sortByPointer(Node *&head){

    if(head == NULL){
        return;
    }
    //creating the dummy node 
    Node *zeroHead = new Node (-1);
    Node *zeroTail = zeroHead;

    Node *oneHead = new Node (-1);
    Node *oneTail = oneHead;

    Node *twoHead = new Node (-1);
    Node *twoTail = twoHead;

    // traverse the origina; linked list 
    Node *curr = head;

    while(curr != NULL){
        if(curr ->data == 0){
            // // take out one wali node
            // Node *temp = curr;
            // temp ->next = NULL;
            // curr = curr ->next;

            // //append the zero node in zeroHead
            // zeroTail ->next = temp;
            // zeroTail = temp;  
            zeroTail ->next = curr;
            zeroTail = curr;
            curr =curr ->next;
        }
        else if(curr ->data == 1){
            // //take out one wali node 
            // Node *temp = curr;
            // curr = curr ->next;
            // temp ->next = NULL;

            // // append one node in oneHead
            // oneTail ->next = temp;
            // oneTail = temp;

            oneTail ->next = curr;
            oneTail = curr;
            curr =curr ->next;
        } 
        else if(curr ->data == 2){
            // //take out two wali node
            // Node *temp = curr;
            // curr = curr ->next;
            // temp ->next = NULL;

            // // append the two node in two head
            // twoTail ->next = temp;
            // twoTail = temp;

            twoTail ->next = curr;
            twoTail = curr;
            curr =curr ->next;
        }
    }
    // yaha par zero, one and two , teeno ready hai
    // join them
    zeroTail ->next = (oneHead ->next != NULL) ? oneHead ->next : twoHead ->next;
    oneHead->next = NULL;

    oneTail ->next = twoHead ->next;

    head = zeroHead->next;
    zeroHead ->next = NULL;
    oneHead ->next = NULL;
    twoHead ->next = NULL;
    delete zeroHead;
    delete oneHead;
    delete twoHead;


}
int main(){
    Node *head = NULL;
    Node *first = new Node(0);
    Node *second = new Node(2);
    Node *third = new Node(0);
    Node *forth = new Node(0);
    Node *fifth = new Node(0);
    Node *sixth = new Node(0);
    Node *seventh = new Node(1);

    head = first;
    first->next = second;
    second ->next = third;
    third ->next = forth;
    forth->next = fifth;
    fifth ->next = sixth;
    sixth ->next = seventh;

    cout<<"Printing the Linked list "<<endl;
    print(head);
    cout<<endl;

    sortByReplacing(head);
    cout<<"After sorting by replacing the data "<<endl;
    print(head);
    cout<<endl;
    sortByPointer(head);
    cout<<"After sorting the Linked list by pointer "<<endl;
    print(head);

    
}
