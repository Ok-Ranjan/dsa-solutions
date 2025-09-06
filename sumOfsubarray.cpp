#include<iostream>
using namespace std;

//Brute Force Approch
int sumOfSubarray1(int *arr,int n){
    int currSum,maxSum=INT_MIN; //INT_MIN for infinty minimum number
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            currSum=0;
            for(int i=start;i<=end;i++){
                currSum+=arr[i];
            }
            maxSum=max(maxSum,currSum);
        }
    }
    return maxSum;
}

//Brute Force Approach (Slightly Optimized)
int sumOfSubarray2(int *arr,int n){
    int currSum,maxSum=INT_MIN; //INT_MIN for infinty minimum number
    for(int start=0;start<n;start++){
        currSum=0;
        for(int end=start;end<n;end++){
            currSum+=arr[end];
            maxSum=max(maxSum,currSum);
        }
    }
    return maxSum;
}

//Kadane's Algorithm (DP)
int sumOfSubarray3(int *arr,int n){
    int currSum,maxSum=INT_MIN; //INT_MIN for infinty minimum number
    for(int i=0;i<n;i++){
        currSum+=arr[i];
        maxSum=max(maxSum,currSum);
        if(currSum<0)
            currSum=0;
    }
    return maxSum;
}


// // int main(){
// //     int arr[]={2,-3,6,-5,4,2};
// //     cout<<sumOfSubarray2(arr,6);
// 
// //     return 0;
// // }