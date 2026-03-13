#include<iostream>
#include <vector>
using namespace std;
vector<int> moveZeros(vector<int> &arr){
    vector<int> temp;
    for(int i= 0 ; i<arr.size() ; i++){
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }
    for(int i = temp.size() ; i<arr.size() ; i++){
        temp.push_back(0);
    }
    for(int i = 0 ; i < arr.size() ; i++){
        arr[i] = temp[i];
    }
}
int main(){
    vector<int> arr = {1,0,3,0,5,6};
    moveZeros(arr);
    for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}
