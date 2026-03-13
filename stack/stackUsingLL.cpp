#include <iostream>
#include <vector>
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
    Node* head = NULL;
    Node* tail = NULL;
    public:
    void push(int val){
        Node *newNode = new Node(val);
        if(head  == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head;
            head = newNode;
        }
    }
    void pop(){
        if(head==NULL){
            cout<<"List is empty";
        }
        else{
            Node *temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }
    void print_list(){
        Node *temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }
    int top(){
        if(head==NULL){
            return -1;
        }
        return head->data;
    }
};
int main(){
    List ll;
    ll.push(3);
    ll.push(2);
    ll.push(1);
    // ll.pop();
    ll.print_list();
    cout<<ll.top();
}