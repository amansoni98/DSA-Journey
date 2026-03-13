#include <iostream>
using namespace std;
int XPowN(int x , int n){
    if(n==-0){
        return 1;
    }
    int halfPow =XPowN(x,n/2);
    int halfPowSquare = halfPow*halfPow;
    if(n%2 != 0 ){
        return x * halfPowSquare;
    }
    return halfPowSquare;

}
int main(){
    cout<<XPowN(2,10)<<endl;
}