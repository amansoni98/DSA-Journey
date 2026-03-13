// #include <iostream>
// using namespace std;
// void printarr(int arr[] , int n){
//     for (int i = 0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
// }
// void selectionSort(int arr[], int n ){
//     for (int i = 0 ; i <n-1 ; i++){
//         int minIndex = i;
//         for(int j=i+1;j<n ; j++){
//             if(arr[j]<arr[minIndex]){
//                 minIndex = j;
//             }
//         }
//         swap(arr[i],arr[minIndex]);
//     }
//     printarr(arr,n);
// }
// int main()
// {
//     int arr[5] = {55,16,79,28,11};
//     selectionSort(arr,5);
// }



#include <iostream>
using namespace std;
void printarr(int arr[] , int n){
    for (int i = 0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
void selectionSort(int *arr , int n ){
    for (int i = 0 ; i < n -1 ; i++){
        int minIdx = i ;
        for (int j = i+1 ; j<n ; j++){
            if(arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }
        swap(arr[i],arr[minIdx]);
    }
    printarr(arr , n );
}
int main (){

    int arr[] = {2,3,1,5,4};
    int n = sizeof(arr)/sizeof(int);
    selectionSort(arr,n);

}