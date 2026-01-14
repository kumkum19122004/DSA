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
    Node* RemoveCycle(Node* head){
    Node* slow=head;
    Node* fast=head;
    bool iscycle=false;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            iscycle=true;
            break;
        }
    }
    slow=head;
    if(!iscycle){
        return NULL;
    }
    Node* prev=NULL;
    while(slow!=fast){
        slow=slow->next;
        prev=fast;
        fast=fast->next;
    }
    // if(prev == NULL) {
    //     // Find last node in cycle (the node whose next is head)
    //     prev = fast;
    //     while(prev->next != slow) {
    //         prev = prev->next;
    //     }
    // }

    prev->next=NULL;
    return slow;
}
};
int main(){
    List ll;
    ll.push_back(1);
     ll.push_back(2);
      ll.push_back(3);
       ll.push_back(4);
       ll.print();
    Node* head = ll.gethead();
    Node* temp = head;

    Node* joinPoint = NULL; // the node where we want to connect
    int pos = 2; // 0-based index (pos=1 means 2nd node)

    int idx = 0;
    while(temp->next != NULL) {
        if(idx == pos) joinPoint = temp;
        temp = temp->next;
        idx++;
    }
    // now temp is at last node
    temp->next = joinPoint;  // create cycle
        

    Node* newhead=ll.RemoveCycle(ll.gethead());
   

    cout <<newhead->data<< endl;
    ll.print();

}