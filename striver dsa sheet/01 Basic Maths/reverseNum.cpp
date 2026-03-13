#include <iostream>
using namespace std;
int Reverse(int n ){
    int rev = 0 ;
    while(n != 0){
        int lastDigit = n%10;
        rev = rev*10 + lastDigit;
        n=n/10;
    }
    return rev;
}
int main(){
    int n = 157;
    cout<<Reverse(n)<<endl;
    
}