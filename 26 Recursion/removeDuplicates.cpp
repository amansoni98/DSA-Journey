#include<iostream>
#include<string>
using namespace std;
void removeDup(string str , string ans , int i , int count[26]){
    if(i==str.size()){
        cout<<ans<<endl;
        return;
    }
    char ch = str[i];
    int countIdx = (int)(ch - 'a');
    if(count[countIdx]){   //Duplicate
        removeDup(str , ans , i+1 , count);
    }
    else{
        count[countIdx] = true;
        removeDup(str,ans+str[i],i+1,count);
    }
}
int main(){
    string str = "appnacollegee";
    string ans = "";
    int count[26] = {false};
    removeDup(str , ans , 0 , count);
}