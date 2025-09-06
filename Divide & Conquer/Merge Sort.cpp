#include<iostream>
#include<vector>
#include<string>

using namespace std;

void merge(vector<string> &arr, int si, int mid, int ei){
    vector<string> temp;
    int i = si;
    int j = mid+1;
    while( i<=mid && j<=ei ){
        if( arr[i]<=arr[j] ){
            temp.push_back( arr[i++] );
        }
        else{
            temp.push_back( arr[j++] );
        }
    }
    while( i <= mid ){
        temp.push_back( arr[i++] );
    }
    while( j <= ei ){
        temp.push_back( arr[j++] );
    }
    for( int i=si , k=0 ; i<=ei ; i++)
        arr[i] = temp[k++] ;
}
void mergeSort( vector<string> &arr , int si ,int ei){
    if( si >= ei)
        return;
    int mid = (si+ei)/2;
    mergeSort( arr, si, mid);   //left half
    mergeSort( arr, mid+1, ei); //right half
    merge( arr, si, mid, ei);   //merge left & right
}
// int main(){
//     vector<int> arr={6,3,7,5,2,4};
//     vector<string> str={"sun","earth","mars","mercury"};
//     // mergeSort(arr,0,arr.size()-1);
//     mergeSort(str,0,str.size()-1);
//     for( string v : str)
//         cout<<v<<" ";
// }