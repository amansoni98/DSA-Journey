#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node *prev;

    Node(int val){
        data = val;
        next=prev=NULL;
    }
};
class dbll{
    public:
    Node *head;
    Node *tail;
    
    dbll(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
            newNode->next = head;
            head->prev = newNode;
            head=newNode;

        }
    }
    void push_back(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
        }
        else{
            newNode->prev = tail;
            tail->next=newNode;
            tail = newNode;
        }
    }
    void printList(){
        Node *temp = head;
        while(temp!=NULL){
            cout<<temp->data<<"<=>";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }

};
int main(){
    dbll ll;
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(5);
    ll.push_back(6);
    ll.printList();
}