#include<iostream>
using namespace std;
int linear_search(int arr[] , int size , int target){
    for(int i = 0 ; i<size ; i++){
        if(arr[i] == target){
            return i;
        }
    }
     return -1;
}
int main (){
    int size = 6;
    int arr[size];
    int target ;
    cout<<"Enter array elements :";
    for(int i = 0 ; i < size ; i++){
        cin>>arr[i];
    }
    cout<<"enter a target : ";
    cin>>target;
    cout<<linear_search(arr,size,target)<<endl;
    return 0;
}