#include <iostream>
#include <queue>
using namespace std;

void interLeave(queue<int> &org){
    int n = org.size();
    queue<int> first;
    for(int i = 0 ; i <n/2  ; i++){
        first.push(org.front());
        org.pop();
    }
    while(!first.empty()){
        org.push(first.front());
        first.pop();
        org.push(org.front());
        org.pop();
    }
}
int main(){
    queue <int> q;
    for(int i = 0 ; i<=10 ; i++){
        q.push(i);
    }

    interLeave(q);

    // while(!q.empty()){
    //     cout<<q.front()<<endl;
    //     q.pop();
    // }
        //   or

    for(int i = 0 ; i<=10 ; i++){
        cout<<q.front()<<endl;
        q.pop();
    }
    return 0;
}