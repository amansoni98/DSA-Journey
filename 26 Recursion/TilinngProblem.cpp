#include<iostream>
using namespace std;
int tileProblem(int n){
    if(n == 0 || n==1){ //basecase
        return 1;
    }
    int ans1  = tileProblem(n-1); //verticle
    int ans2  = tileProblem(n-2); //Horizontal

    return ans1+ans2;

}
int main (){
    cout<<tileProblem(3)<<endl;
}