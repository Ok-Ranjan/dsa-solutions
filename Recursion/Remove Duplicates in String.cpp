#include<iostream>
#include<string>
#include<vector>

using namespace std;
string removeDup( string &str , string &ans, int i , vector<bool> &map); //declaration

string removeDuplicates( string &str ){
    vector<bool> map(26,false);
    string ans = "";
    return removeDup( str, ans, 0, map);
}
string removeDup( string &str , string &ans, int i , vector<bool> &map){
    //base case
    if( i == str.length())
        return ans;
    //work | kaam
    if( map[str[i]-95] == false){
        ans += str[i];
        map[str[i]-95] = true;
    }
    //recursive function
    return removeDup( str,ans,i+1,map);
}

// int main(){
//     string s="ranjankumar";
//     cout<<removeDuplicates(s);
// }