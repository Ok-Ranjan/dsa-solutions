#include<iostream>
using namespace std;


int maxProfit(int *prices,int n){
    int bestBuy[100000]; //maximum array size by leetcode given
    //imagine Each_day = Sell_day
    bestBuy[0]=INT_MAX;
    for(int i=1;i<n;i++){
        bestBuy[i]=min(bestBuy[i-1],prices[i-1]);
    }

    int maxProfit=0;
    for(int i=0;i<n;i++){
        int currProfit=prices[i]-bestBuy[i];
        maxProfit=max(maxProfit,currProfit);
    }
    return maxProfit;
}

int main(){
    int prices[]={7,1,5,3,6,4};
    int n=sizeof(prices)/sizeof(int);
    cout<<maxProfit(prices,n);

    return 0;
}