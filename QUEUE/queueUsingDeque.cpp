#include <iostream>
#include <deque>
using namespace std;

class Queue{
    deque<int> deq;
public:
    void push(int data){
        deq.push_back(data);
    }
    void pop(){
        if(deq.empty()){
            return;
        }
        deq.pop_front();
    }
    int front(){
        if(deq.empty()){
            return -1;
        }
        return deq.front();
    }
    bool empty(){
        return deq.empty();
    }
};

int main(){
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    cout<<q.front();
}