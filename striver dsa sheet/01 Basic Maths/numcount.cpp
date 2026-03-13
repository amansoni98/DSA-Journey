int count( int n){
    int cnt = 0;
    while (n>0){
        cnt = cnt+1;
        n = n/10;
    }
    return cnt;
}
#include <iostream>
using namespace std;
int main(){
    int N = 3454;
    int numcount = count(N);
    cout<<numcount;
}