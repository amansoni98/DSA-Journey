#include<iostream>
using namespace std;
void PrintPairs(int arr[] , int n ){
    for(int i = 0 ; i<n ; i++){
        int current = arr[i];
        for(int j = i+1 ; j<n ; j++){
            cout<<"("<<current<<","<<arr[j] << ")" <<" ";
        }
        cout<<endl;
    }
}
int main (){
    int arry[5] = {2,4,6,8,10};
    PrintPairs(arry , 5);
}