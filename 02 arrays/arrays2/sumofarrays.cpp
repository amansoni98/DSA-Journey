#include <iostream>
using namespace std;
int sumofarray(int ary[] , int n){
    int sum = 0;
    for (int i = 0 ;i< n ; i++){
        sum = sum + ary[i];
    }
    return sum;
}
int main (){
    int size = 5;
    int arr[size];
    for(int i = 0 ; i< size ; i++){
        cin>>arr[i];
    }
    cout<<endl;
    for(int i = 0 ; i< size ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Sum of array is : " <<sumofarray(arr , size);

}