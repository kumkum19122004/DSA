#include<iostream>
#include<list>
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

  void Insert(int val,int pos){
     if(pos<0){
        cout<<"invalid position";
        return;
     }
      if(pos==0){
       push_front(val);
     }
     Node* temp=head;
     for(int i=0;i<pos-1;i++){
      if(temp==NULL){
        return;
      }
         temp=temp->next;
     }
     Node* newNode=new Node(val);
     newNode->next=temp->next;
     temp->next=newNode;
  }
  int search(int key){
    Node* temp=head;
    int idx=0;
    while(temp!=NULL){
      if(temp->data==key){
        return idx;
      }
      temp=temp->next;
      idx++;
    }
    return -1;
  }
  void print(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
  }
  Node* gethead(){return head;}
  void sethead(Node* h){
    head=h;
  }
  Node* MiddleofLL(Node* head){
   Node* slow=head;
   Node* fast=head;
   while(fast!=NULL && fast->next!=NULL){
    slow=slow->next;
    fast=fast->next->next;
   }
   return slow;
  }
};
int main(){
    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
       ll.push_front(3);  
       ll.push_back(4);  
    ll.print();
    Node* NewNode=ll.MiddleofLL(ll.gethead());
    cout<<NewNode->data<<endl;
}