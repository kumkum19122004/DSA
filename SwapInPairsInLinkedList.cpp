#include<iostream>
using namespace std;
class Node{
public:
    int data;
Node* next;
Node(int val){
    data=val;
    next=NULL;
}
};
class List{
    Node* head;
  public:
  List(){
    head=NULL;
  }
  void push_front(int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
  }

  void push_back(int val){
     Node* newNode=new Node(val);
     if(head==NULL){
        push_front(val); // or head=newNode
        return;
     }
     Node* temp=head;
     while(temp->next!=NULL){
        temp=temp->next;
     }
     temp->next=newNode;
     newNode->next=NULL;
  }

  void pop_front(){
    if(head==NULL){
        cout<<"Empty LL";
        return;
    }
    Node* temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
  }
  void pop_back(){
    if(head==NULL){
        cout<<"Empty LL";
        return;
    }
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    
  }

  void print(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
  }
  void sethead(Node* newHead){
    head=newHead;
  }
  Node* gethead(){
    return head;
  }
  Node* SwapPairs(Node* head){
  if(head==NULL || head->next==NULL){
    return head;
  }
  Node* first=head;
  Node* second=head->next;
  Node* prev=NULL;
  while(first!=NULL && second!=NULL){
   Node* third=second->next;
   second->next=first;
   first->next=third;
   if(prev!=NULL){
    prev->next=second;
   }else{
    head=second;
   }
   prev=first;
   first=third;
   if(third!=NULL){
    second=third->next;
   }else{
    second=NULL;
   }
  }
  return head;
}
};
int main(){
    List ll;
    int k=3;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);
    ll.print();
    Node* newhead=ll.SwapPairs(ll.gethead());
    ll.sethead(newhead);
    ll.print();
}
