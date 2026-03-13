// #include <iostream>
// #include <climits> // Required for INT_MIN

// // Using std namespace to avoid writing std:: before cout, etc.
// using namespace std;

// // Function to find the maximum sum of a contiguous subarray
// int MaxSubarray(int arr[], int n) {
//     // Initialize maxsum with the smallest possible integer value
//     int maxsum = INT_MIN;

//     // Outer loop to pick the starting point of the subarray
//     for (int start = 0; start < n; start++) {
//         // Middle loop to pick the ending point of the subarray
//         for (int end = start; end < n; end++) {
//             // Initialize sum for the current subarray
//             int currentsum = 0;
//             // Innermost loop to calculate the sum of the subarray from start to end
//             for (int k = start; k <= end; k++) {
//                 currentsum += arr[k];
//             }
//             // If the current subarray's sum is greater than the maxsum found so far, update maxsum
//             if (currentsum > maxsum) {
//                 maxsum = currentsum;
//             }
//         }
//     }
//     return maxsum;
// }

// int main() {
//     // The array with 4 initialized elements and 1 default (0)
//     int arry[5] = {3, -2, -1, 4};
    
//     // Call the function and store the result
//     int result = MaxSubarray(arry, 5);
    
//     // Print the final result
//     cout << "The maximum subarray sum is: " << result << endl;
    
//     return 0;
// }


#include <iostream>
using namespace std;
int MaxSubarray(int arr[] , int n){
    int maxSum = INT8_MIN;
    for(int i = 0 ; i < n ; i++){
        for(int j = i ; j < n ; j++){
            int currentSum = 0;
            for(int k = i ; k <=j ; k++){
                currentSum += arr[k];
            }
            if(currentSum>maxSum){
                maxSum = currentSum;
            }
        }
    }
    return maxSum;
}
int main (){
    int arr[5] = {1,2,3,1,5};
    cout<<MaxSubarray(arr,5);

}