#include <iostream>
using namespace std;

/*                    BY BRUTEFORCE                              */

// void SearchBruteForce (int arr[4][4] , int n ,int m , int key){
//     for(int i= 0 ; i< n ;i++){
//         for(int j = 0 ; j< m ; j++){
//             if(arr[i][j]==key){
//                 cout<< "key is present " <<key<<endl;
//             }
//         }
//     }
// }

/*                    BY BINARY SEARCH                              */
// void BinarySearch(int arr[4][4], int n, int m, int key)
// {
    //     for (int i = 0; i < n; i++)
    //     {
        //         int low = 0, high = m - 1;
        //         while (low <= high)
        //         {
            //             int mid = (low + high) / 2;
            //             if (arr[i][mid] == key)
            //             {
                //                 cout << "Element found";
                //                 return;
                //             }
                //             else if (arr[i][mid] > key)
                //             {
                    //                 high = mid - 1;
                    //             }
                    //             else if (arr[i][mid] < key)
                    //             {
                        //                 low = mid + 1;
                        //             }
                        //         }
                        //     }
                        //     cout << "Element not found";
                        // }
                        
                        
                        
/*                    BY STAIRCASE                              */
bool staircase(int arr[][4],int n , int m , int key){
    int i = 0 , j = m-1;
    while(i<n && j>=0){
        if(arr[i][j]==key){
            cout<<"Key found at index ("<<i<<","<<j<<")"<<endl;
            return true;
        }
        else if(arr[i][j]<key){
            i++;
        }
        else{
            j--;
        }
    }
    cout<<"Element not found";
    return false;
}

int main()
{
    int matrix[4][4] = {
        {10, 20, 30, 40},
        {25, 25, 35, 45},
        {27, 29, 37, 48},
        {32, 33, 39, 50}};
    int key = 20;
    // BinarySearch(matrix, 4, 4, 20);
    staircase(matrix, 4, 4, 50);


}