#include<iostream>
using namespace std;
int main(){
    int size = 6;
    int num[size];
    int smallest = INT8_MAX;
    
    for(int i = 0 ; i<size ; i++){
        cin >> num[i];
    }
    for(int i = 0 ; i<size ; i++){
        cout << num[i]<<" ";
    }
    cout<<endl;
    for(int i =0 ; i<size;i++){
        if(num[i]<smallest){
            smallest = num[i];
        }
        smallest = min(num[i] , smallest); /*this method can replace the if else statement and directly find minimum element*/
    }

    cout<<"Smallest = "<<smallest<<endl;
    return 0;
}