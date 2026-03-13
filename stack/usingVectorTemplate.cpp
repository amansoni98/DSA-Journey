#include <iostream>
#include <vector>
#include <string>
using namespace std;
template <class T>   //to create vector of any data type
class Stack{
    vector<T> vec;      //vector of t type
    public:
    void push(T val){  //O(1)
        vec.push_back(val);
    }
    void pop(){
        if(isEmpty()){
            cout<<"Stack is empty"<<endl;
        }
        vec.pop_back();
    }
    T top(){
        // if(isEmpty()){
        //     cout<<"Stack is empty"<<endl;
        //     return -1;
        // }
        int lastIdx = vec.size()-1;
        return vec[lastIdx];
    }
    bool isEmpty(){
        return vec.size() == 0;
    }

};
int main(){
    Stack <int> s;       //create stack of int
    // Stack <char> sc;       //stack of char
    // Stack <string> ss;       //stack of string
    // Stack <bool> sb;       //stack of bool
    s.push(4);
    s.push(3);
    s.push(2);
    s.push(1);
    while(!s.isEmpty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}