#include <iostream>
#include <climits>
using namespace std;
void KadenceAlgo(int arr[] , int n ){
    int currSum= 0;
    int maxSum = INT_MIN;
    for(int i = 0 ; i<n ; i++){
        currSum += arr[i];
        maxSum = max(maxSum, currSum);
        if(currSum < 0 ){
            currSum = 0 ; 
        }
    }
    cout<<"Maximum sum = "<<maxSum<<endl;
}
int main (){
    int arr[4] = {1,-2,3,4};
    KadenceAlgo(arr , 4);

}