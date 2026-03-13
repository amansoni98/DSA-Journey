#include <iostream>
#include <vector>
using namespace std;
void printArr(vector<int> &arr){
    for(int i = 0 ; i <arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
// ---------------------BUBBLE SORT-------------------
void bubbleSort (vector<int> &arr){
    int n = arr.size();
    for(int i = 0 ; i < n-1 ; i++){
        for(int j = 0 ; j<n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    printArr(arr);
}
// ---------------------SELECTION SORT-------------------
void selectionSort(vector<int> &arr){
    int n = arr.size();
    for(int i = 0 ; i < n-1 ; i++){
        int minIdx = i;
        for(int j = i +1; j<n ; j++){
            if(arr[j]<arr[minIdx]){
                minIdx = j;
            }
            swap(arr[i],arr[minIdx]);
        }
    }
    printArr(arr);
}
// -------------------- INSERTION SORT-------------------
void insertionSort(vector<int> &arr){
    int n = arr.size();
    for(int i = 1; i<n ;i++){
        int curr = arr[i];
        int prev = i-1;
        while (prev>=0 && arr[prev] >curr){
            swap(arr[prev],arr[prev+1]);
            prev--;
        }
        arr[prev+1] = curr;
    }
    printArr(arr);
}
// -------------------- MERGE SORT-------------------
void merge(vector<int> &arr ,int low , int mid ,int high)
void mergeSort(vector<int> &arr,int low , int high){
    int n = arr.size();
    int mid = (low+high)/2;
    merge(arr,)

}

int main(){
    vector<int> arr = {2,4,1,8,3,5};
    bubbleSort(arr);
    selectionSort(arr);
    insertionSort(arr);
}