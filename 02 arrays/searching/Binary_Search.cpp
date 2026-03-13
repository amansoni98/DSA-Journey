#include <iostream>
using namespace std;
int BinarySearch(int arr[] ,int  n  ,int  key){
    int low = 0 ;
    int high  = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>key){
            high = mid-1;
        }
        else{
            low = mid + 1;
        }
    }
    return -1;
}
int main() {
    int arr[6] = {34,45,65,73,81,92};
    int key = 81 ;
    cout<<BinarySearch(arr , 6 , key);
    
}
