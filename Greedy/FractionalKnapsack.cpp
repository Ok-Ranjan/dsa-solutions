#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(pair<double, int> p1, pair<double, int> p2){
     return p1.first > p2.first;    // descending based on ratio
}

int fractionalKnapsack(vector<int> value, vector<int> weight, int weight_capacity){
    int n = value.size();
    vector<pair<double, int>> ratio(n, make_pair(0.0, 0)); // pair(ratio, index) -> (double, int)

    for(int i=0; i < n; i++){
        double r = value[i]/(double)weight[i];
        ratio[i] = make_pair(r,i);
    }

    sort(ratio.begin(), ratio.end(), compare);
    int ans = 0;
    for(int i=0; i < n ; i++){
        int idx = ratio[i].second; // index of weight, value : which is top value
        if(weight[idx] < weight_capacity){
            ans += value[idx];
            weight_capacity -= weight[idx];
        } else{ // Last Item
            ans += ratio[i].first * weight_capacity;
            weight_capacity = 0;
            break;
        }

    }
    
    cout<<" max value = "<< ans<<endl;
    return ans;
}

int main(){
    vector<int> val = {60, 100, 120};
    vector<int> weight = {10, 20, 30};
    int w_cap = 50;

    fractionalKnapsack(val, weight, w_cap);

    return 0;
}