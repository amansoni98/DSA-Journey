#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

// ---------COUNT DIGITS-----------------
int countDigits(int n){
    int cnt = 0;
    while(n>0){
        cnt++;
        n = n /10;
    }
    return cnt;
}
// ---------reverse Number-----------------
int revNum(int n){
    int revNum = 0;
    while(n>0){
        int lastDigit = n%10;
        revNum = revNum*10+lastDigit;
        n = n/10;
    }
    return revNum;
}
// ---------Palindrome-----------------
bool isPalindrome(int n){
    int revNum = 0;
    int dup = n;
    while(n>0){
        int lastDigit = n%10;
        revNum = revNum*10+lastDigit;
        n = n/10;
    }
    if(revNum ==dup){
        return true;
    }
    return false;
}
// ---------GCF OR HCF-----------------
int gfc(int n1, int n2){
    for(int i =min(n1,n2);i>=1 ; i--){
        if(n1%i == 0 && n2%i==0){
            return i;
        }
    }
    return 1;
}

// --------- ARMSTRONG Number-----------------
bool isArmstrong(int n){
    int cnt = 0;
    int sum = 0 ;
    int temp = n;
    while(temp>0){
        cnt++;
        temp = temp/10;
    }
    temp = n ;
    while (temp>0){
        int ld = temp%10;
        sum += (int)pow(ld,cnt);
        temp = temp/10;
    }
    return sum==n;
}
vector<int> printDivisor(int n){
    vector<int> arr;
    int cnt = to_string(n).length();
    for(int i = 1 ; i<n; i++){
        if(n%i==0){
            arr.push_back(i);
        }
    }
    return arr;
}

bool isPrime(int n){
    int cnt =0;
    for(int i = 1; i<=n ;i++){
        if(n%i==0){
            cnt++;
        }
    }
    if(cnt ==2){
        return true;
    }else{
        return false;
    }
}



int main(){
    // cout<<countDigits(12345)<<endl;

    // cout<<revNum(12345)<<endl;

    // cout<<isPalindrome(12211213);

    // cout<<gfc(26,16)<<endl;

    // cout<<isArmstrong(143)<<endl;

    // -------------Print Divisor------------------
    // vector<int> result = printDivisor(30);
    // for(int val : result){
    //     cout<<val<<" ";
    // }
    // --------------------------------------------

    cout<<isPrime(2);


}