//LeetCode Premium Problem Qs.
/*Qs:- We are given a string S, we need to find the count of all contiguous
substrings starting and ending with the same character*/

#include<iostream>
#include<string>

using namespace std;

int countAllSubString( string s , int st , int end , int cnt){

    if( st == s.length()) //base case 
        return cnt;
        
    if( end == s.length())  //start next 
        return countAllSubString( s, st+1, st+1, cnt);
    
    if( s[st] == s[end] )
    cnt++;

    return countAllSubString( s, st, end+1 , cnt);
}

// int main( ){
//     string s="aba";
//     cout<<countAllSubString(s,0,0,0);
// }