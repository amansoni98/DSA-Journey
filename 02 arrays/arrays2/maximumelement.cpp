#include<iostream>
using namespace std;
void maximum(int  max[] , int n ){
    if (n==0){
        cout<<" Array is empty";
    }
    else{
        int largest= max[0];
        for(int i = 0 ; i <=n ; i++ ){
            if (int arr[i]> largest){
                largest = arr[i];
            }
        }
        cout<<"Largest element = "<<largest;
    }
}
int main(){
    int size = 5;
    int arr[size];
    cout<<"Enter array elements :";
    for (int i = 0 ; i< size , i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Elements are :"
    for (int i = 0 ; i< size ; i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;

    maximum(arr , size);
}