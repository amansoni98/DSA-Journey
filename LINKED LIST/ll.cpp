#include <iostream>
using namespace std;
class Node{
public:
    int data;
    Node *next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class List{
public:
    Node *head;
    Node *tail;
    List(){
        head = NULL;
        tail = NULL;
    }
// --------------PUSH FRONT------------------------
    void push_front(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
        }
        else{
            newNode->next = head;
            head = newNode;
        }
    }
// ------------------PUSH BACK-----------------------------------
    void push_back(int val){
        Node *newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }
// --------------------------PRINT LL----------------------------------
    void print_ll(){
        Node *temp = head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
// -----------------------INSERT AT MID---------------------------------
    void insertMid(int val , int pos){
        Node *newNode = new Node(val);
        Node *temp = head;
        for(int i = 0 ; i < pos-1 ; i++){
            if(temp==NULL){
                cout<<"Position is invalid"<<endl;
            }
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode; 
    }
// ------------------------------POP FRONT-------------------------------------
    void pop_front(){
        if(head==NULL){
            cout<<"LIST IS EMPTY"<<endl;
        }
        Node *temp = head;
        head = head->next;
        temp->next=NULL;
        delete temp;
    }
// -------------------------------POP BACK-------------------------------------
    void pop_back(){
        if(head==NULL){
            cout<<"LIST IS EMPTY"<<endl;
        }
        Node *temp = head;
        while(temp->next->next!=NULL){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail=temp;
    }

};
int main(){
    List ll;
    // ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(4);
    ll.push_back(5);
    ll.insertMid(3,2);
    ll.pop_front();
    ll.pop_back();
    ll.print_ll();

}