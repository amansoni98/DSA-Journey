#include <iostream>
#include<vector>
using namespace std;
vector<int> UnionArr(vector<int>&arr1 , vector<int>&arr2 , int n , int m){
    vector<int> Union;
    int i = 0 , j = 0 ;
    while(i<n && j < m ){
        if(arr1[i]<arr2[j]){
            if(Union.empty() || Union.back()!=arr1[i]){
                Union.push_back(arr1[i]);
            }
            i++;
        }
        else if(arr2[j]<arr1[i]){
            if(Union.empty() || Union.back()!=arr2[j]){
                Union.push_back(arr2[j]);
            }
            j++;
        }
        else{
            if(Union.empty() || Union.back()!=arr2[j]){
                Union.push_back(arr2[j]);
            }
            i++ , j++;
        }
    }
    while(i<n){
        if(Union.empty() || Union.back()!=arr1[i]){
                Union.push_back(arr1[i]);
            }
            i++;
    }
    while(j<m){
        if(Union.empty() || Union.back()!=arr2[j]){
                Union.push_back(arr2[j]);
            }
        j++;
    }
    return Union;
}
int main(){
    vector<int>arr1 = {1,2,2,3,4,5,5,6,1203};
    vector<int>arr2 = {2,3,4,7,7,12,12,15,19,21,29,60,1005};
    int n  = arr1.size();
    int m  = arr2.size();
    vector<int> result = UnionArr(arr1 ,arr2 , n , m);
    for(int i = 0 ; i < result.size() ; i++){
        cout<<result[i]<<" ";
    }
}