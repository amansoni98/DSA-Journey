#include <iostream>
using namespace std;
void ReverseArray(int arr[], int n)
{
    int start = 0;
    int end = n - 1;
    while (start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}
void printArray(int arr[] , int n){
        for(int i = 0 ; i< n ; i++){
        cout<<arr[i];
    }
    cout<<endl;
}
int main()
{
    int arry[] = {1,2,3,4,5,6,7,8,9,};
    int size = sizeof(arry) / sizeof(arry[0]);
    cout<<"Original array : ";
    printArray(arry , size);
    ReverseArray(arry, size);
    cout << "Revrsed array : ";
    printArray(arry , size);
}