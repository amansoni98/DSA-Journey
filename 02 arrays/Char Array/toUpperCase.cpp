#include <iostream>
using namespace std;
void toUpperCse(char word[] , int n ){
    for(int i = 0 ; i< n ; i++){
        char ch = word [i];
        if(ch >='A' && ch<='Z'){
            continue;
        }
        else{
            word[i] = ch-'a'+'A';  //dont add space between characters 
        }
    }

}

void toLowercase(char word[] , int n ){
    for(int i = 0 ; i < n ; i++){
        char ch  = word[i];
        if(ch>='a'&&ch<='z'){
            continue;
        }
        else{
            word[i] = ch - 'A' + 'a';
        }
    }
}
int main(){
    char word[] = "ApPle";
    // toUpperCse(word , 5);
    toLowercase(word,5);
    cout<<word<<endl;

}