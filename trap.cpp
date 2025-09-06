#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int trap(vector<int>& heights){
    int n=heights.size();
    vector<int> leftMax(n),rightMax(n);
    
    // leftMax.(heights.front());
    vector<int>::iterator it=heights.begin();
    leftMax.insert(leftMax.begin(),*(it));
    for(it ;it!=heights.end();it++){
        leftMax.insert(leftMax.begin(),(max(*(leftMax.end()),*(it))));
    }
    
    rightMax.push_back(heights.back());
    vector<int>::reverse_iterator r_it;
    for(r_it=heights.rbegin();r_it!=heights.rend();r_it++){
        rightMax.insert(rightMax.begin(),max(*(rightMax.begin()),*(r_it)));
    }

    int waterTrapped=0;
    for(int i=0;i<heights.size();i++){
        int currWater=min(leftMax[i],rightMax[i])-heights[i];
        if(currWater>0)
            waterTrapped+=currWater;
    }
    return waterTrapped;
}

// // int main(){
// //     vector<int> heights={4,2,0,6,3,2,5};
// 
// //     cout<<trap(heights);
// // }