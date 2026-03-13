#include<iostream>
#include <vector>
int linearSearch(const vector<int>& v , int target){
    for(int i=0 ; i<v.size() ; i++){
       if(i == target){
        return i;
    }
    return -1;
}

}
using namespace std;
int main(){
    vector<int> vec = {2,4,5,7,8,9};
    int key = 5;
    int result = linearSearch(vec , key);
    cout<<result<<endl;


}