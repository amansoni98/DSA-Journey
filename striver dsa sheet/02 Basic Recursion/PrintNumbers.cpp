#include<iostream>
using namespace std;
void Print1toN(int current ,int n) {
    if(current>n){
        return;
    }
    cout<<current<<" ";      //print Karte jao har interation ke recuresion se pehele
    Print1toN(current+1,n);    
}

void PrintNto1(int current , int n){
    if(current>n){
        return;
    }
    PrintNto1(current+1 , n );
    cout<<current<<" ";
}
int main (){
    int n = 10;
    Print1toN(1,10);
    cout<<endl;
    PrintNto1(1,20);
}