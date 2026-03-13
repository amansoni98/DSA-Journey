#include <iostream>
using namespace std;
void BinaryStr(int n , int lastPlace , string ans){
    if( n == 0 ){
        cout<<ans<<endl;
        return;
    }
    if(lastPlace !=1){
        BinaryStr(n-1 , 0 , ans+'0');
        BinaryStr(n-1 , 1 , ans+'1');
    }
    else{
        BinaryStr(n-1 , 0 , ans+'0');
    }
}
int main(){
    string ans = "";
    BinaryStr(3 , 0 , ans);
}