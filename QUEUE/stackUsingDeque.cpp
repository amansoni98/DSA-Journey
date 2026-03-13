#include <iostream>
#include <deque>
using namespace std;

class Stack{
    deque<int> deq;
public:
    void push(int data){
        deq.push_back(data);
    }
    void pop(){
        if(deq.empty()){
            return;
        }
        deq.pop_back();
    }
    int front(){
        if(deq.empty()){
            return -1;
        }
        return deq.back();
    }
    bool empty(){
        return deq.empty();
    }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.front();
    s.pop();
    cout<<s.front();
    s.pop();
    cout<<s.front();
}