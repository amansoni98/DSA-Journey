#include <iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;

    Node (int data){
        this->data = data;
        this->next = NULL;
    }
};
class Queue{
    Node* head;
    Node* tail;
public:
    Queue(){
        head = tail =NULL;
    }
    void push(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode; 
        }
    }
    void pop(){
        Node* temp = head;
        head = temp->next;
        delete temp;
    }
    int front(){
        return head->data;
    }
    bool empty(){
        return head == NULL;
    }
};
int main(){
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.pop();
    q.front();
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}