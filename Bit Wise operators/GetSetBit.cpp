#include<iostream>
using namespace std;
int getBit(int num , int i){
    int bitMask = 1<<i;
    if(!(num&bitMask)){
        return 0;
    }
    else{
        return 1;
    }
}
int setBit(int num , int i ){
    int bitMask = 1<<i;
    return (num|bitMask);
}
int ClearBit(int num , int i){
    int bitMask = ~(1<<i);
    return(num&bitMask);
}
int main(){
    int num = 6;
    int i = 3;
    cout<<getBit(num , i)<<endl;
    cout<<setBit(num , i)<<endl;
    cout<<ClearBit(num , 1)<<endl;
    
}