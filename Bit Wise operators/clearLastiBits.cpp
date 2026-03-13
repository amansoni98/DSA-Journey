#include<iostream>
using namespace std;
void CleariBits(int num , int i){ //To clear the bit;
    num = num & (~0<<i);
    cout<<num<<endl;
}
int main(){
    int num = 15 , i = 2 ;
    CleariBits(num,i);
    return 0;
}