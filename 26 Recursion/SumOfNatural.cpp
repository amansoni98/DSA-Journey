#include<iostream>
using namespace std;
int SumOfNatural(int n){
    if(n==1){
        return 1;
    }
    int sum = n+SumOfNatural(n-1);
    return sum;
}
int main(){
    int n = 5;
    cout<<SumOfNatural(n);
}