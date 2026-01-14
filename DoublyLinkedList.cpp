#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
     data=val;
     prev=next=NULL;
    }
};
class DoublyList{
    Node* head;
  public:
  DoublyList(){
    head=NULL;
  }
  void push_front(int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
    }else{
         head->prev=newNode;
        newNode->next=head;
        head=newNode;
    }
  }
  void push_back(int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
    }else{
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
         temp->next=newNode;
        newNode->prev=temp;
    }
  }
  void pop_front(){
    if(head==NULL){
        return;
    }
    Node* temp=head;
    if(head->next==NULL){
      head=NULL;
    }else{
      head=head->next;
    head->prev=NULL;
    temp->next=NULL;
    }
    delete temp;
  }
  void pop_back(){
    if(head==NULL){
      return;
    }
    Node* temp1=head;
    Node* temp2=NULL;
    if(head->next==NULL){
      head=NULL;
      delete head;;
    }else{
      while(temp1->next->next!=NULL){
        temp1=temp1->next;
      }
      temp2=temp1->next;
      temp1->next=NULL;
      temp2->prev=NULL;
      delete temp2;
    }
  }
  void print(){
     Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" <=> ";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
  }
};
int main(){
    DoublyList dll;
    dll.push_front(1);
    // dll.push_front(2);
    // dll.push_front(3);
    // dll.push_front(4);
    // dll.push_back(6);
    // dll.push_back(5);
    // dll.print();
    // dll.pop_front();
    // dll.print();
     dll.pop_back();
    dll.print();
}