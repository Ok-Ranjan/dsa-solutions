#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void nonReaptingLeter(string str){
    int n= str.size();
    
    int freq[26] ={0};
    queue<char> que;

    for(int i=0; i < n; i++){
        freq[str[i]-'a']++;
        que.push(str[i]);

        while(!que.empty() && freq[que.front()-'a'] > 1)
            que.pop();

        // if(freq[str[i]-'a'] <= 1){
        // }
        if(que.empty())
            cout<<"-1"<<endl;
        else
            cout<<que.front()<<endl;
    }
}

queue<int> Interleave2Queues(queue<int> &que){
    int n = que.size();
    queue<int> first;

    for(int i =1; i <= n/2; i++){
        first.push(que.front());
        que.pop();
    }

    while(!first.empty()){
        que.push(first.front());
        first.pop();
        que.push(que.front());
        que.pop();
    }

    return que;
}

void queueReversal(queue<int> &que){
    stack<int> st;

    while(!que.empty()){
        st.push(que.front());
        que.pop();
    }

    while(!st.empty()){
        que.push(st.top());
        st.pop();
    }
}

// // int main(){
// //     // string str = "aabccxb";
// //     // nonReaptingLeter(str);
// // 
// //     queue<int> q;
// //     for(int i=1; i<=10; i++)
// //         q.push(i);
// //     
// //     //  Interleave2Queues(q);
// //     queueReversal(q);
// //     while(!q.empty()){
// //         cout<<q.front()<<endl;
// //         q.pop();
// //     }
//     return 0;
// }