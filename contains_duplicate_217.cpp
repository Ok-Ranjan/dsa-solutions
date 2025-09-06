#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isContainDup(vector<int>& nums){
    sort(nums.begin(),nums.end());
    for(int i=1;i<nums.size();i++){
        if(nums[i-1]==nums[i])
            return true;
    }
    return false;
}

// // int main(){
// //     vector<int> nums={1,3,4,3,2,4,2};
//     
//     cout<<isContainDup(nums);
//     
// }