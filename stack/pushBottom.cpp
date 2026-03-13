#include<iostream>
#include <stack>
#include <vector>
using namespace std;
void printStack(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
}
void pushAtBottom(stack<int> &s , int val){
    if(s.empty()){
        s.push(val);
        return ; 
    }
    int temp = s.top();
    s.pop();
    pushAtBottom(s , val);
    s.push(temp);
}
void revStack(stack<int> &s){
    if(s.empty()){
        return;
    }
    int temp = s.top();
    s.pop();
    revStack(s);
    pushAtBottom(s,temp);
}
int main(){
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    // pushAtBottom(s, 4);
    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    // cout<<endl;
    printStack(s);
    revStack(s);
    printStack(s);

    return 0;
}