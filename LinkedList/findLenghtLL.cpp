#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next ;
    Node(){
        data = 0;
        Node *next = NULL;
    }
    Node(int data){
        this->data = data;
        this->next = NULL;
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
int findLength(Node *& head){
    Node *temp = head;
    int len =0;
    while(temp != NULL){
        temp = temp->next;
        len++;
    }
    return len;
}
void findMidNode(Node *&head){
    Node *temp = head;
    int length = findLength(head);
    int i =0;
    if(length % 2 == 0){
        while(i<length/2 -1){
            temp = temp ->next;
            i++;
        }
    } else{ 
        while(i<length/2){
            temp = temp ->next;
            i++;
        }
    }
    cout<<"Printing the mid node of linked list"<<endl;
    cout<<temp->data<<endl;
    
}
Node *getMiddle(Node *&head){
    if(head == NULL){
        cout<<"Linked list is empty"<<endl;
        return head;
    }
    if(head->next == NULL){
        return head;
    }

    Node *slow = head;
    Node *fast = head;
    while(fast != NULL && slow != NULL){
        fast = fast->next;
        slow = slow->next;

    }
    return slow;
}

Node *reverseKNodes(Node *head, int k){
    if(head == NULL){
        cout<<"Linked List is empty"<<endl;
        return NULL;
    }
    int len = findLength(head);
    if(len < k){
        cout<<"Enter valid value of K"<<endl;
        return head;
    }

    // it means number of nodes in LL >= k
    //step A , reverse first k node of

    Node *prev = NULL;
    Node *curr = head;
    Node *forward = NULL;   
    int count = 0;

    while(count < k){
        forward = curr ->next;
        curr->next = prev;
        prev = curr;
        curr= forward;
        count++;
    } 
    //prev is the head of reversed linked list


    if(forward != NULL){
        //we still have left reverse
         head ->next  = reverseKNodes(forward, k);
    }

    return prev;

} 
int main(){
    Node *head = NULL;
    Node *tail = NULL;
    
    insertAtHead(head, tail, 10);
    insertAtTail(head, tail, 25);
    insertAtTail(head, tail, 30);
    insertAtTail(head, tail, 35);
    insertAtTail(head, tail, 40);
    insertAtTail(head, tail, 45);
    insertAtTail(head, tail, 50);
    insertAtTail(head, tail, 55);
    insertAtTail(head, tail, 60);
    insertAtTail(head, tail, 65);
    insertAtTail(head, tail, 65);
    

    cout<<"Printing the Linked List"<<endl;
    print(head);
    cout<<endl;
    // findMidNode(head);
    // cout<<endl;
    // cout<<"The mid of linked list "<<getMiddle(head)->data<<endl;

    cout<<"Reversing the linked list"<<endl;
    
    head =reverseKNodes(head, 3);
    print(head);

    return 0;

}