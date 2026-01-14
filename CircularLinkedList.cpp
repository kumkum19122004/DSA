#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};

class CircularLL {
public:
    Node* head;

    CircularLL(){
        head = NULL;
    }

    
    void insertFront(int val){
        Node* newNode = new Node(val);

        if(head == NULL){             // first node
            head = newNode;
            newNode->next = head;
            return;
        }

        Node* temp = head;
        while(temp->next != head)     // reach last node
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
        head = newNode;
    }

    
    void insertBack(int val){
        Node* newNode = new Node(val);

        if(head == NULL){             // first node
            head = newNode;
            newNode->next = head;
            return;
        }

        Node* temp = head;
        while(temp->next != head)     // reach last node
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

        void deleteFront(){
        if(head == NULL) return;       // empty

        if(head->next == head){        // only one node
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        while(temp->next != head)      // reach last node
            temp = temp->next;

        Node* del = head;              // node to delete
        temp->next = head->next;       // last connects to next
        head = head->next;             // new head
        delete del;
    }

    
    void deleteBack(){
        if(head == NULL) return;        // empty

        if(head->next == head){         // only one node
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;
        Node* prev = NULL;

        while(temp->next != head){      // go to last node
            prev = temp;
            temp = temp->next;
        }

        // temp = last node
        prev->next = head;              // second-last connects to head
        delete temp;
    }

    void print(){
        if(head == NULL){
            cout << "List empty\n";
            return;
        }

        Node* temp = head;
        do{
            cout << temp->data << " ";
            temp = temp->next;
        } while(temp != head);
        cout << "\n";
    }
};


int main(){
    CircularLL cl;

    cl.insertBack(10);
    cl.insertBack(20);
    cl.insertFront(5);
    cl.insertFront(2);

    cl.print();

    cl.deleteFront();
    cl.print();

    cl.deleteBack();
    cl.print();

    return 0;
}
