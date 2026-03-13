#include<iostream>
using namespace std;
void sumTarget(int arr[] , int size , int target){
    int start=0,end=size-1;
    while (start<end)
    {
        if(arr[start]+arr[end] == target){
            return i;
        }
        else
    }
    
}
int main(){
    int size=0;
    int arr[size];
    int target;
    cout<<"Enter array size :";
    cin>>size;
    cout<<endl;
    cout<<"Enter array Elements :";
    for(int i = 0 ;i<size ; i++){
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"Array elements are :";
    for(int i = 0 ; i <size ; i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
    cout<<"Enter Target :"<<endl;
    sumTarget()
}