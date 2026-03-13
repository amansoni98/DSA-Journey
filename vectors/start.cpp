#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> vec = {1,6,4};
    // cout<<vec[0];
    // cout<<endl;
    /*vector<char> vecChar={'a','b','c','d','e','f'};
    for(char val: vecChar){
        cout<<val<<endl;
    }*/
    // vector<int> vec(3,0); //it will create a vector of size 3 and each element is 0
    vector<int> vec = {2,4,6,8};
    cout<<"Size of vector : " << vec.size()<<endl;
    vec.push_back(9); //pushing element at last
    vec.pop_back(); //poping element from last
    cout<<vec.front()<<endl; //print first value
    cout<<vec.back()<<endl; //print lastvalue
    cout<<vec.at(1)<<endl; // at any specific index
    for(int i : vec){  //iterator loop i = value not index like an array
        cout<<i<<endl;
    }
}
