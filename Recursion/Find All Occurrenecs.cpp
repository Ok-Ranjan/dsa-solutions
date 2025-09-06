#include<iostream>
#include<vector>

using namespace std;

void printAllOccurrences( vector<int> arr , int key , int i ){
    
    if( i == arr.size() ) //base case
        return;

    if( key == arr[i] )
        cout<<i<<" ";
    printAllOccurrences( arr , key , i+1 );

}

// int main(){
//     vector<int> arr={3, 2, 4, 5, 6, 2, 7, 2, 2};
//     printAllOccurrences( arr, 2 , 0);
// }