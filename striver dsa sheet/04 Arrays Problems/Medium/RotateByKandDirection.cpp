#include<iostream>
#include <vector>
using namespace std;
// void printArr(vector<int>& nums , int n){
//     for(int i = 0 ; i<n ; i++){
//         cout<<nums[i]<<" ";
//     }
// }
void reverseArr(vector<int>& nums , int start , int end){
    while (start<end){
        swap(nums[start] , nums[end]);
        start++;
        end--;
    }
    // printArr(nums , nums.size());
}
vector<int> rotateArr(vector<int>& nums , int k , string direction ){
    int n = nums.size();
    // Edge case: empty or no rotation
    if (n == 0 || k == 0) return nums;
    // Normalize k
    k = k % n;
    // reverse whole array
    if(direction == "right"){
        reverseArr(nums , 0 , n-1);
        reverseArr(nums , 0 , k-1);
        reverseArr(nums , k , n-1);
    }
    else if(direction =="left"){
        reverseArr(nums , 0 , k-1);
        reverseArr(nums , k , n-1);
        reverseArr(nums , 0, n-1);
    }
    return nums;
};
int main(){
    vector<int> nums = {1,2,3,4,5,6};
    int k = 2;
    string direction = "left";
    // reverseArr(nums , 0 , nums.size()-1);
    rotateArr(nums , k , direction);
    for(int i = 0; i < nums.size(); i++){
        cout << nums[i] << " ";
    }

}