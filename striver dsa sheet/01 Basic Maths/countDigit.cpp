#include <iostream>
using namespace std;
int count(int n ){
    int cnt = 0 ;
    while (n>0){
        cnt++;
        n = n/10;
    }
    return cnt;
}
int main(){
    int n = 112367;
    cout<<count(n)<<endl;
}