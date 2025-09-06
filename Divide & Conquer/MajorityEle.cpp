#include<iostream>
#include<vector>

using namespace std;

int cntEle( vector<int>& nums, int si, int ei, int ele, int cnt) {
    if(si > ei){
        return cnt;
    }

    int mid = si + (ei-si)/2;

    if(ele != mid){
        return cntEle(nums,si,mid,ele,cnt) + cntEle(nums,mid+1,ei,ele,cnt);
    } else {
        return cntEle(nums,si,mid,ele,cnt+1) + cntEle(nums,mid+1,ei,ele,cnt);
    }

}

int majorityEle(vector<int> &nums){
    int n = nums.size();
    for(int i = 1; i < n ; i++){
        int c = cntEle(nums, i, n-1 , nums[i-1], 1);
        if( c > n/2)
            return nums[i-1];
    }
    
}

// int main() {
// 
//     vector<int> nums = {2,2,1,1,1,2,2};
//     cout<<majorityEle(nums);
// }