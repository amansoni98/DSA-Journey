#include<iostream>
using namespace std;
int FriendsPairing(int n){
    if(n==1 || n==2){
        return n;
    }
    int single  = FriendsPairing(n-1);
    int pair =  (n-1)*FriendsPairing(n-2);

    return single+pair;
}
int main(){
    cout<<FriendsPairing(4)<<endl;
    return 0 ;
}