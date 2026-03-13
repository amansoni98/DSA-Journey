// #include <iostream>
// using namespace std;

// void swapMinMax(int arr[], int size) {
//     int minIndex = 0, maxIndex = 0;

//     // Find the indices of min and max elements
//     for (int i = 1; i < size; i++) {
//         if (arr[i] < arr[minIndex]) {
//             minIndex = i;
//         }
//         if (arr[i] > arr[maxIndex]) {
//             maxIndex = i;
//         }
//     }

//     // Swap the min and max values
//     swap(arr[minIndex], arr[maxIndex]);
// }

// int main() {
//     int arr[] = {3,5,7,9,4,1};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     cout << "Original array: ";
//     for (int i = 0; i < size; i++)
//         cout << arr[i] << " ";
//     cout << endl;

//     swapMinMax(arr, size);

//     cout << "Array after swapping min and max: ";
//     for (int i = 0; i < size; i++)
//         cout << arr[i] << " ";
//     cout << endl;

//     return 0;
// }



#include<iostream>
using namespace std;
void swapMinMax(int arr[] , int size){
    int min = 0 , max = 0 ;
    for(int i = 0 ; i<size ; i++){
        if(arr[i]<arr[min]){
            min = i;
        }
        if(arr[i]>arr[max]){
            max = i;
    }
    }
        swap(arr[min],arr[max]);

}
int main(){
    int size = 6;
    int arr[size] { 3,5,7,9,4,1};
    cout<<"Before swaping :";
    for(int i =0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    swapMinMax(arr , size);
    cout<<"After swaping :";
    for(int i =0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }

}