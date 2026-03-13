// #include<iostream>
// using namespace std;
// void printarr(int arr[] , int n){
//     for (int i = 0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
// }
// void bubblesort(int arr[] , int n){
//     for(int i = 0 ; i<n-1 ; i++){
//         for(int j = 0 ; j<n-i-1 ; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }
//     printarr(arr , n);
// }
// int main (){
//     int arr[5] = {3,5,2,34,6};
//     bubblesort(arr,5);
// }


#include <iostream>
using namespace std;
void PrintArr(int arr[] , int n ){
    bool sorted = false;
    for(int i = 0 ; i<n ; i++){
        sorted = true;
        cout<<arr[i]<<" ";
    }
    if(!sorted){
        return;
    }
}
void BubbleSort(int *arr , int n){
    for (int i =0 ;i < n -1 ; i++){
        for(int j = 0 ; j< n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j] , arr[j+1]);
            }
        }
    }
    PrintArr(arr,n);
}
int main(){
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);
    BubbleSort(arr,n);
    return 0 ;

}