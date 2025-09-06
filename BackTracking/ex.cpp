#include<bits/stdc++.h>
using namespace std;

long long findScore(vector<int>& nums) {
    int n = nums.size();

    // priority_queue<int,vector<pair<int,int>>,greater<int>> pq;
    vector<pair<int,int>> p;
    for(int i =0; i < n ; i++) {
        p.push_back({nums[i],i});
    }

    sort(begin(p), end(p));
    int score = 0;
    for(int i=0; i < n; i++) {
        int smallestInx = p[i].second;
        if(nums[smallestInx] == 0)
            continue;
        score += nums[smallestInx];

        nums[smallestInx] = 0; //marked
        if(smallestInx > 0) nums[smallestInx-1] = 0;
        if(smallestInx < n-1) nums[smallestInx] = 0;
        
    }

    // for(int i =0; i < n; i++) {
    //     cout<<p[i].first<<","<<p[i].second<<endl;
    // }
}

int main() {
    vector<int> nums = {2,3,5,1,3,2};

    findScore(nums);
}