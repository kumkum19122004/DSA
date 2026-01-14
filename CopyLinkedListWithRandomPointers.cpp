#include<iostream>
#include<unordered_map>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* random;
    Node(int val){
        data=val;
        next=NULL;
        random=NULL;
    }
};
class List{
    public:
    Node* head;
    List(){
        head=NULL;
    }
    void push_back(int val){
     Node* newNode=new Node(val);
     if(head==NULL){
      head=newNode;
        return;
     }
     Node* temp=head;
     while(temp->next!=NULL){
        temp=temp->next;
     }
     temp->next=newNode;
     newNode->next=NULL;
  }
  void print(Node* head){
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
    Node* CopyLL(Node* head){
     if(head==NULL){
    return NULL;
       }
     unordered_map<Node*,Node*> m;
     Node* newHead=new Node(head->data);
      Node* oldTemp=head->next;
       Node* newTemp=newHead;
       m[head]=newHead;
       while(oldTemp!=NULL){
         Node* copyNode=new Node(oldTemp->data);
         m[oldTemp]=copyNode;
         newTemp->next=copyNode;
         oldTemp=oldTemp->next;
         newTemp=newTemp->next;
       }
         oldTemp=head;
        newTemp=newHead;
       while(oldTemp!=NULL){
        newTemp->random=m[oldTemp->random];
        oldTemp=oldTemp->next;
         newTemp=newTemp->next;
       }
       return newHead;
    }
};
int main(){
    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
   Node* h = ll.gethead();
    h->random = h->next->next;          // 1 -> 3
    h->next->random = h;                // 2 -> 1
    h->next->next->random = h->next;    // 3 -> 2
    h->next->next->next->random = NULL; // 4 -> NULL

    cout << "Original List: ";
    ll.print(ll.gethead());
    cout<<ll.gethead()->next<<endl;

    Node* copied = ll.CopyLL(ll.gethead());
    cout << "Copied List:   ";
    ll.print(copied);
    cout<<copied->next<<endl;
}