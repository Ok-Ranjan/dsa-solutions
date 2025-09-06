#include<iostream>
#include<vector>

using namespace std;

int binarySearch( vector<int> arr , int key , int low , int upper){
    //base case
    if( low >upper)
        return -1;

    int mid = (low+upper)/2;

    if( key == arr[mid])
        return mid;

    if( key > arr[mid])
        return binarySearch( arr , key , mid+1, upper);
    else 
        return binarySearch(arr, key , low , mid-1);
    
}
// int main(){
//     vector<int> arr = {10,20,30,40,50,60,70};
//     cout<<binarySearch(arr, 60, 0 , arr.size()-1);
// }