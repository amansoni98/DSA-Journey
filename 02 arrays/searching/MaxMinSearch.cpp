#include<iostream>
#include <climits>
using namespace std;
int find_max(int arr[] , int n){
    int max = INT_MIN;
    for (int i = 0 ; i< n ; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    return max;
}
int find_min(int arr[] , int n){
    int min = INT_MAX;
    for (int i = 0 ; i< n ; i++){
        if(arr[i]<min){
            min = arr[i];
        }
    }
    return min;
}
int main(){
    int arr[] ={23,54,278,51,26,2};
    int n = 6;
    cout<<find_max(arr,n)<<endl;
    cout<<find_min(arr,n);
}