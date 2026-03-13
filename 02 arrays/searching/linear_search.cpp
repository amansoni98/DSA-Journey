#include <iostream>
using namespace std;
int linearSearch ( int arr[] , int n  , int key){
    for(int i = 0 ; i< n ; i++){
        if(arr[i] == key ){
            return i ;
        }
    }
    return -1;
}
int main(){
    int arr[5] = {23,45,66,78,21};
    int key = 78;
    cout <<linearSearch(arr,5,key);

}