#include<iostream>
#include <queue>
#include <string>
using namespace std;
void nonRepeating(string s){
    queue <char> q;
    int freq[26] = {};
    for(int i= 0 ; i<s.size() ; i++){
        char ch = s[i];
        q.push(ch);
        freq[ch-'a']++;
        while(!q.empty() && freq[q.front()-'a'] >1){
            q.pop();
        }
        if(q.empty()){
            cout<<-1<<endl;
        }else{
            cout<<q.front()<<endl;
        }

    }
}

int main(){
    string str = "aabccxb";
    nonRepeating(str);
}