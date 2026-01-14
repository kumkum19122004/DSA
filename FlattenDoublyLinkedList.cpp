#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next; 
    Node* prev;
    Node* child;
    Node(int val){
        data=val;
        next=prev=child=NULL;
    }
};
Node* flatten(Node* head){
    if(head==NULL){
        return head;
    }
    Node* curr=head;
    while(curr!=NULL){
    if(curr->child!=NULL){
      Node* next=curr->next;
      curr->next=flatten(curr->child);
      curr->next->prev=curr;
      curr->child=NULL;
      while(curr->next!=NULL){
        curr=curr->next;
      }
      if(next!=NULL){
      curr->next=next;
      next->prev=curr;
      }
    }
    curr=curr->next;
    }
    return head;
}