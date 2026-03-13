#include <iostream>
using namespace std;
void CountSetBits(int num){
    int count =0;
    while(num>0){
        if(num&1 != 0 ){
        count +=1;
        }
        num = num>>1;
    }
    cout<<count<<endl;
}
int  main(){
    CountSetBits(15);

}