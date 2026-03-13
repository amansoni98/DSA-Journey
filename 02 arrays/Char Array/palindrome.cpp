#include <iostream>
#include <cstring>
using namespace std;
void isPalindrome(char word[] , int n ){
    int start = 0 ,end = n-1;
    while(start <= end){
        if(word[start] == word[end]){
            cout<<"Word is palindrome"<<endl;
            return;
        }
        start++;
        end--;
    }
    cout<<"Word is not palindrome !"<<endl;
}
int main(){
    char word[] = "racecar";
    isPalindrome(word , strlen(word));
}