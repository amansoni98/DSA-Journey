#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool removeDuplicate(string str){
    stack<int> s;
    for(int i = 0 ; i < str.length() ; i++){
        char ch = str[i];
        if(ch != ')'){
            s.push(ch);
        }else{
            if(s.top()=='('){
                return true;
            }
            while(s.top() != '('){
                s.pop();
            }
            s.pop();
        }
    }
    return false;
}
int main(){
    string str1 = "((x+y))";
    string str2 = "((x+y)+(x+y))";
    cout<<removeDuplicate(str1)<<endl;  //true
    cout<<removeDuplicate(str2)<<endl;  //false
}