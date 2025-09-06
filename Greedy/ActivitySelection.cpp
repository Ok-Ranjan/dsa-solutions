#include<iostream>
using namespace std;

int activitySelection(int st[],int end[],int size){
    //sort on end time - > already sorted
    
    //A0 select
    int cnt=1;
    int currEnd= end[0];

    for(int i=1; i<size; i++){
        if(currEnd <= st[i]){ //Non-Overlapping Condition
            currEnd = end[i];
            cnt++;
        }
    }

    return cnt;
}

// int main(){
//     int st[]={1,3,0,5,8,5};
//     int end[]={2,4,6,7,9,9};
//     int size = sizeof(st)/sizeof(int);
//     int maxNoOfActivities = activitySelection(st,end,size);
// 
//     cout<<maxNoOfActivities;
// }