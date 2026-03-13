    #include<iostream>
    using namespace std;
    void min(int arry[] , int n){
        int smallest = arry[0];
        for (int i = 0 ; i < n ; i++){
            if(arry[i] < smallest){
                smallest = arry[i];
            }
        }
        cout<<smallest<<endl;
    }
    int main(){
        int size = 5;
        int arr[size];
        cout<<"Enter arr elements : "<<endl;
        for (int i = 0 ; i<size ; i++){
            cin>>arr[i];
        };
        for (int i = 0 ; i<size ; i++){
            cout<<arr[i]<<" ";
        };
        cout<<"minimum element of array : ";
        min(arr , size);
        
    }