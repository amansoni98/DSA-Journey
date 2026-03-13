#include<iostream>
using namespace std;
void printNto1(int n){
    if(n==0){
        return;
    }
    cout<<n<<" ";
    printNto1(n-1);
}
void print1toN(int n){
    // int i=0;
    if(n==0){
        return;
    }
    print1toN(n-1);
    cout<<n<<" ";

}
int main (){
    int n = 5;
    printNto1(n);
    cout<<endl;
    print1toN(n);
    cout<<endl;
}