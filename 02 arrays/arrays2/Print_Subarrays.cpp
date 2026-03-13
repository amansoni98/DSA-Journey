#include <iostream>
using namespace std;
int PrintSubarray(int arr[] , int n ){
    for(int i = 0 ; i< n ; i++){
        for(int j = i  ; j<n ; j++ ){
            for(int k = i ;k<=j ; k++){
                cout<<arr[k];
            }
            cout<<endl;
        }
    }
}
int main() {
    // int size;
    // cout<<"Enter array size : ";
    // cin>>size;
    // int arr[size];
    // for(int i = 0 ; i<size ; i++){
    //     cin>>arr[i];
    // }
    int arr[5] = {1,2,3,4,5};
    int size = 5 ;
    cout<<PrintSubarray(arr , size);
}