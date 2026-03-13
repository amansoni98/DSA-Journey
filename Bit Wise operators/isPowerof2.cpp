#include<iostream>
using namespace std;
bool powerOf2(int num ){
    if(!(num&(num-1))){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    cout<<powerOf2(2)<<endl;
    cout<<powerOf2(3)<<endl;
}