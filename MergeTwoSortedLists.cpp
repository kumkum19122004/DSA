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
  Node* Merge(Node* head1,Node* head2){
    if(head1==NULL || head2==NULL){
        return head1==NULL?head2:head1;
    }
    if(head1->data<=head2->data){
        head1->next=Merge(head1->next,head2);
        return head1;
    }else{
        head2->next=Merge(head1,head2->next);
        return head2;
    }
  }
};
int main(){
    List ll;
    List ll2;
    ll.push_back(1);
     ll.push_back(3);
      ll.push_back(5);
       ll.print();
       ll2.push_back(2);
     ll2.push_back(3);
      ll2.push_back(6);
       ll2.push_back(8);
       ll2.print();
       Node* newhead=ll.Merge(ll.gethead(),ll2.gethead());
       ll.sethead(newhead);
       ll.print();
}