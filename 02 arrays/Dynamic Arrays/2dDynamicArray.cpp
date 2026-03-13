#include <iostream>
using namespace std;
int main (){
    int rows , cols;
    cout<<"Enter rows :"<<endl;
    cin>>rows;
    cout<<"Enter cols :"<<endl;
    cin>>cols;

    //Allocate memory for cols
    int **matrix = new int*[rows];
    //Allocate memory for cols
    for(int i = 0 ; i<rows; i++){
        matrix[i] = new int[cols];
    }
    //input
    for(int i = 0 ; i< rows ; i++){
        for(int j = 0 ; j<cols ; j++){
            matrix[i][j] = i+j;
        }
    }
    //output
    for(int i = 0 ; i< rows ; i++){
        for(int j = 0 ; j<cols ; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i = 0 ; i< rows ; i++){
        delete[] matrix[i];
    }
    delete[] matrix;
    
}