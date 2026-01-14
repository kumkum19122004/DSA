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

  void push_back(int val){
     Node* newNode=new Node(val);
     if(head==NULL){
        head=newNode; // or head=newNode
        return;
     }
     Node* temp=head;
     while(temp->next!=NULL){
        temp=temp->next;
     }
     temp->next=newNode;
     newNode->next=NULL;
  }
  Node* gethead(){
    return head;
  }
  void print(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
  }
};
 Node* merge(Node* l1, Node* l2) {
    if(l1==NULL||l2==NULL){
        return l1==NULL?l2:l1;
    }
    if(l1->data > l2->data){
     l2->next=merge(l1,l2->next);
     return l2;
    }else{
         l1->next=merge(l1->next,l2);
         return l1;
    }
}
Node* sortList(Node* head) {
        if (head==NULL || head->next==NULL) {
            return head;
        }

        Node* slow = head;
        Node* fast = head->next;
        while (fast!=NULL && fast->next!=NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        Node* mid = slow->next;
        slow->next = NULL;

        Node* leftHalf = sortList(head);
        Node* rightHalf = sortList(mid);

        return merge(leftHalf, rightHalf);
    }

  
int main(){
List ll;
ll.push_back(3);
ll.push_back(1);
ll.push_back(4);
ll.push_back(5);
ll.push_back(2);
ll.print(ll.gethead());
Node* newHead=sortList(ll.gethead());
ll.print(newHead);
}