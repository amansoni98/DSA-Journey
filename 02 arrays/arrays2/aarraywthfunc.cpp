#include<iostream>
using namespace std;
void printArr(int arr[] , int size ){
    cout<<"Started Printing"<<endl;
    for(int i = 0 ; i<=size ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Printing is done";
}
int main(){
    int marks[10] = {3 ,5,5,6,7,8,8,2,1,3};
    printArr(marks , 10);

}