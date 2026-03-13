#include<iostream>
using namespace std;
int main(){
    int size=6;
    int num[size];
    int largest = INT8_MIN;
    for(int i = 0 ; i<size ; i++){
        cin>>num[i];
    }
    for(int i = 0 ; i<size ; i++){
        cout<<num[i]<<" ";
    }
    for(int i = 0 ; i<size ; i++){
        // largest=max(num[i],largest);
        if(num[i]>largest){
            largest = num[i];
        }
    }
    cout<<"Largest = "<<largest<<endl;
    return 0;
}