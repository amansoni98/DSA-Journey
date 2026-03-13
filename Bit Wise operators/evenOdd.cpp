#include<iostream>
using namespace std;
void isOddEven(int n){
    if((n&1) == 0 ){
        cout<<"Even"<<endl;
    }
    else{
        cout<<"Odd";
    }
    return;
}
int main(){
    int n = 5;
    isOddEven(n);

}