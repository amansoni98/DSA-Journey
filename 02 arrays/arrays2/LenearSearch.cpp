#include<iostream>
using namespace std;
bool search(int arr[] , int n , int key){
    for (int i = 0 ; i < n ; i++){
        if (arr[i]==key){
            return 1;
        }
    }
    return 0 ;
}
int main(){
    int arr[10] = {8,0,7,3,4,6,8,4};
    int key;
    cout<<"enter the key : ";
    cin>>key;
    bool found = search(arr , 10 , key);
    if (found){
        cout<<"Key is present ... :) "<<endl;
    }
    else{
        cout<<"Key is absent :(";
    }

}