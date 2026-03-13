#include<iostream>
using namespace std;
int arrSum(int arr[] , int size){
    int sum=0;
    
    for(int i = 0 ; i<size ; i++){
        sum = sum+ arr[i];
        // break;
    }
    return sum;
}
int main(){
    int size = 6;
    int arr[size] = {1,2,3,4,5,6};
    int total = arrSum(arr ,size );
    cout<<"Total :"<<total;
    cout<<endl;
    

}