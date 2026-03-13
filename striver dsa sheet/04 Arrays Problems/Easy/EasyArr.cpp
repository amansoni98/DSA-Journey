#include <iostream>
#include <vector>
#include<climits>
using namespace std;
void printArr(vector<int> &arr){
    for(int i = 0 ; i< arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}

// -------------------------------REMOVE DUPLICATE FROM SORTED ARRR (LC-26)-------------------------------------------------------
int removeDup(vector<int> &arr){
    int n = arr.size();
    int i = 0;
    for (int j = 1 ; j< n ; j++){
        if(arr[j] != arr[i]){
            i++;
            arr[i] = arr[j];
        }
    }
    return i+1;
}
int main(){
    vector<int> arr = {0,0,1,1,2,2,3,4,5,6};
    cout<<removeDup(arr);
}
