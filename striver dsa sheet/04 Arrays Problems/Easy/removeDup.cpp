#include <iostream>
#include<vector>
using namespace std;
void printArr(vector <int> nums){
    for(int i = 0 ; i< nums.size() ; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}
void removeDub(int arr[] , int n){
    vector<int> nums;
    nums.push_back(arr[0]);
    for(int i = 0; i< n ; i++){
        // if(arr[i] != arr[i-1]){
        //     nums.push_back(arr[i]);
        // }
        for(int j = 0 ; j < nums.size() ; j++){
            if(arr[j] != arr[i]){
            nums.push_back(arr[j]);
        }
        }
    }
    printArr(nums);
}
int main (){
    int arr[] = {1,1,2,3,3,4,5,5,2,2,2,2,2,2,2,4,4,4,4,4,5,5,5,5,5,5,6,1,6,6,6,6};
    int n = sizeof(arr) / sizeof(int);
    removeDub(arr , n);
}