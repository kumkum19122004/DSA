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
  Node* reverse(Node* head,int k){
  Node* temp=head;
    int count=0;
    while(count<k){
        if(temp==NULL){
            return head;
        }
        temp=temp->next;
        count++;
    }
    Node* prevNode=reverse(temp,k);
    temp=head; count=0;
    while(count<k){
        Node* next=temp->next;
        temp->next=prevNode;
        prevNode=temp;
        temp=next;
        count++;
    }
    return prevNode;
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
    ll.print();
    Node* newhead=ll.reverse(ll.gethead(),k);
    ll.sethead(newhead);
    ll.print();
}
