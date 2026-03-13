#include<iostream>
using namespace std;
void swapAlternate(int arr[] , int n ){
    for(int i = 0 ; i < n ; i = i+2){
        if(arr[i]<arr[i+1]){
            swap(arr[i], arr[i+1]);
        }
    }
    cout<<endl;
}
void printArray(int arr[] , int n ){
    for (int i = 0 ; i<n ; i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
}
int main() {
    int even[8] = {1,2,3,4,5,6,7,8};
    int odd[5] = {9,8,7,4,5};
    swapAlternate(even , 8);
    printArray(even , 8 );
}