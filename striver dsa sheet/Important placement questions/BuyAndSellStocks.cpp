
//LEET CODE - 121
//WORKS IN ONLINE C++ COMPILER



#include <iostream>
#include <climits>
using namespace std;
void BuySellStocks(int *prices , int n ){
    int bestBuy[1000000];
    bestBuy[0] = INT_MAX;
    for(int i =1 ; i<n ; i++){
        bestBuy[i]  = min(bestBuy[i-1] , prices[i-1]);
    }
    int maxProfit = 0 ;
    for(int i = 0 ; i<n ; i++){
        int currProfit = prices[i] - bestBuy[i];
        maxProfit = max(maxProfit , currProfit );

    }
    cout<<"Maximum Profit = "<<maxProfit<<endl;

}
int main (){
    int arr[6] = {7,1,5,3,6,4};
    int n = sizeof(arr)/sizeof(int);
    BuySellStocks(arr , n);
}