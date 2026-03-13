#include<iostream>
using namespace std;
int main(){
    int dost[10];
    for(int i = 1 ; i <= 10 ; i++){
        cin>>dost[i];
    }
    for(int i= 1 ; i<= 10 ; i++){
        cout<<dost[i]<<" ";
    }
    
    cout<<dost[2];
}
