#include<iostream>
using namespace std;
int main(){
    int n = 5;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
    for(int i = n ; i>0 ; i--){

        cout<<arr[i];
    }
}