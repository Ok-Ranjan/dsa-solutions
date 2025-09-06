#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int productOfSubarray(vector<int>& nums){
    int maxProduct=INT_MIN;
    int currproduct=1;
    int n=nums.size();
    for(int i=0;i<n;i++){
        currproduct*=nums[i];
        maxProduct=max(maxProduct,currproduct);
    }
}