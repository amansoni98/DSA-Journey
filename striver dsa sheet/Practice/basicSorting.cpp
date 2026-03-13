#include <iostream>
#include <vector>
using namespace std;
void printArr(vector<int> &arr){
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}
void bubbleSort(vector<int> &arr){
    int n  = arr.size();
    for(int i = 0 ; i <n ; i++ ){
        for(int j = 0 ; j < n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j] , arr[j+1]);
            }
        }
    }
    printArr(arr);
}
void selectionSort(vector<int> &arr){
    for(int i = 0 ;i < arr.size() ; i++){
        int minIdx = i;
        for(int j = i+1 ; j<arr.size() ; j++){
            if(arr[j]<minIdx);{
                minIdx = j ;
            }
        }
        swap(arr[i] , arr[minIdx]);
    }
    printArr(arr);
}
int main(){
    vector<int> arr = {2,4,5,3,6,1};
    // bubbleSort(arr);
    selectionSort(arr);
}