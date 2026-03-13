#include <iostream>
using namespace std;
void PrintMaxSubArrayPrefixSum(int arr[] , int n){
    int maxSum = INT8_MIN;
    for(int i = 0 ; i <n ; i++){
        int currSum = arr[i];
        for(int j = i ; j< n ; j++){
            currSum = currSum + arr[j];
            maxSum = max(currSum , maxSum);
        }
    }
    cout<<"The maximum Sub array using prifix  = "<<maxSum<<endl;
}
int main (){
    int arr[5] = {1 , -2 , 3, 4};
    PrintMaxSubArrayPrefixSum(arr , 5);
}