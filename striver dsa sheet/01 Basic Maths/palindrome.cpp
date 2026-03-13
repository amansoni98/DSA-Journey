#include <iostream>
using namespace std;
int Palindrome(int n ){
    int reverse = 0 ;
    int duplicate = n;
    while (n != 0){
        int lastDigit = n %10;
        reverse = reverse *10 + lastDigit;
        n = n/10;
    }
    if(reverse == duplicate){
        return true;
        
    }
    return false;
}
int main(){
    int n = 121;
    cout<<Palindrome(n);
    
}