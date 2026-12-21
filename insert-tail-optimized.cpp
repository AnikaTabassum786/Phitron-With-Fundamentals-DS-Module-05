#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node* next;

    Node(int val){
     this->val=val;
     this->next=NULL;
    }
};

void insert_tail(Node* &head,Node* &tail,int val){
   Node* newNode = new Node(val);

   if(head == NULL){
    head = newNode;
    tail=newNode;
    return;
   }

   tail->next = newNode;
   tail=newNode;

//    Node* tmp = head;
//    while(tmp->next != NULL){
//         tmp=tmp->next;
//    }
//    tmp->next = newtail;
}


void print_linked_list(Node* head){
     Node* tmp = head;

    while(tmp != NULL){
        cout<< tmp->val<<endl;
        tmp=tmp->next;
    }
}

int main(){

    // Node* head = NULL;
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);

    head->next=a;
    a->next=tail;

    insert_tail(head,tail,40);
    print_linked_list(head);

    return 0;
}