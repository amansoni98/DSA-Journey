#include<iostream>
using namespace std;
int mulArr(int arr[] , int size ){
    int mul = 1;
    for(int i = 1 ; i <size ; i++){
        mul = mul * arr[i];
    }
    return mul ; 
}
int main(){
    int size = 6;
    int arr[size] = { 1,2,3,4,5,6};
    cout<<"Multipication of elements :"<<mulArr(arr,size);

}