#include<iostream>
#include<vector>

using namespace std;
int quickPartition( vector<int> &arr, int si, int ei){

    int pivot = arr[ei];

    while(si < ei){
        while(si < ei && arr[si] < arr[pivot]){
            si++;
        }
        if(si == ei)
            break;
        swap(arr[si] , arr[pivot]);
        pivot = si;

        while(si < ei && arr[pivot] < arr[ei])
            ei--;
        if(si == ei)
            break;
        swap(arr[pivot] , arr[ei]);
        pivot = ei;
    }
}

void QuickSort( vector<int> &arr, int si , int ei){
    //base case
    if( si >= ei )
        return;

    //find pivot
    int pivot = quickPartition(arr, si, ei);
    
    QuickSort(arr, si , pivot-1);  //left half
    QuickSort(arr, pivot+1, ei);  //right half
}