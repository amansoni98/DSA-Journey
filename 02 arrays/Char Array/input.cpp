#include <iostream>
using namespace std;
int main(){
    char word[10];  //remove sentence after whitespaces dont get sententences correctly
    // cin>>word;
    // cout<<"Your word is "<<word<<endl;


/*              WE USE GET LINE FOR INPUT                     */

    char sentence[30];
    // cin.getline(sentence , 30);
    cin.getline(sentence , 30 , '*'); //take upto where user enter *
    cout<<"Your sentence is : "<<sentence<<endl;
}