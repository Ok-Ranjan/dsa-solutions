#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int absDiffoluteDifferencePairs(vector<int> A, vector<int> B){
    int n = A.size();

    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    int absDiff = 0;
    for(int i=0; i<n; i++){
        absDiff += abs(A[i] - B[i]);
    }

    cout<< "MIN abs Diff = " << absDiff <<endl;
    return absDiff;
}


int main(){
    vector<int> A = {4, 1, 8, 7};
    vector<int> B = {2, 3, 6, 5};

    absDiffoluteDifferencePairs(A, B);

    return 0;
}