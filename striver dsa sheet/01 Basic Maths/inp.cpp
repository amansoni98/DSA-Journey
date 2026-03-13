#include <iostream>
using namespace std;
int get(int x){
    cout<<x;
    return x;
};
int main(){
    int n;
    cout<<"Enter a number :";
    cin>> n ; 
    get(n);
    return 0;


}