#include<iostream>
using namespace std;
int SumOfNaturalNum(int n){
    if(n==1){
        return 1;
    }
    return n + SumOfNaturalNum(n-1);
}
int main (){
    cout<<SumOfNaturalNum(3)<<endl;
}