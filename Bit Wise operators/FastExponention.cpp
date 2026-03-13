#include<iostream>
using namespace std;
void FastExpo(int x , int n ){
    int ans = 1;
    while(x>0){
        if(n &1){
            ans = ans *x;
        }
        x = x*x;
        n = n>>1;
    }
    cout<<ans<<endl;
}
int main(){
    FastExpo(3,4);
}