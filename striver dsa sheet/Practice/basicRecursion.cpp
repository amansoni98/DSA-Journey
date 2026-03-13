#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
// --------------Print Names-------
void printName(string name , int count , int n){
    if(count == n ){
        return ;
    }
    cout<<name<<"\n";
    printName(name , count+1 , n);
}
// --------------Print Num n to 1-------
void printNto1(int n){
    if(n==0){
        return;
    }
    cout<<n<<" ";
    printNto1(n-1);
}
// --------------Print Num 1 to n-------
void print1toN(int n){
    if(n==0){
        return;
    }
    print1toN(n-1);
    cout<<n<<" ";
}
// --------------Sum 1 to n-------
int sumOfN(int n){
    if(n ==1){
        return 1;
    }
    return n+sumOfN(n-1);
}

// --------------Print Fabonaci------
int fabonaci(int n){
    if( n == 0 || n ==1){
        return 1;
    }
    return fabonaci(n-1)+fabonaci(n-2);
}

int main(){
    string s = "Aman";
    // printName(s , 0 , 5);
    // printNto1(5);
    // print1toN(5);
    // cout<<sumOfN(3);
    cout<<fabonaci(5);
}