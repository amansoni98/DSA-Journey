#include <iostream>
#include <cstring>

using namespace std;
void reverseCharArray(char word[] , int n ){
    int start = 0 ,end = n-1;
    while(start < end){
        swap(word[start],word[end]);
        start++;
        end--;
    }
}
int main(){
    char word[] = "code";
    reverseCharArray(word , strlen(word));
    cout<<"Reverse Word : "<<word<<endl;
}