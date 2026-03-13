#include<iostream>
using namespace std;
void updateBit(int num , int i , int val){
    num = num & ~(1<<i); //To clear the bit;
    num = num | (val<<i);
    cout<<num<<endl;
}
int main(){
    int num = 7 , i = 2 , val = 0 ;
    updateBit(num,i,val);
    return 0;
}