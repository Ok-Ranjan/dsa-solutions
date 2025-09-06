#include<iostream>
#include<stack>
#include<vector>
#include<string>
using namespace std;

template<class T>
void pushAtBottom(stack<T> &st, T val){
    //base case
    if(st.empty()){
        st.push(val);
        return;
    }

    T temp = st.top();
    st.pop();
    pushAtBottom(st, val);

    //backtrack
    st.push(temp);
}

void revStrUsingStack(string &str,int i, stack<char> &s){
    if(i==str.size())
        return;
    s.push(str[i]);
    revStrUsingStack(str,i+1,s);
    //backtrack
    str[str.size()-i-1] = s.top();
    s.pop();
}
void reverseString(string &str){
    stack<char> s;
    revStrUsingStack(str,0,s);
}

void reverseStack(stack<int> &st){

    if(st.empty()){
        return;
    }
    int temp = st.top();
    st.pop();
    reverseStack(st);

    //backTreacking
    pushAtBottom(st,temp);
}

vector<int> stockSpan(vector<int> stocks){
    stack<int> prevHigh;
    vector<int> spans(stocks.size());

    for(int i = 0; i < stocks.size() ; i++){
        while(!prevHigh.empty() && stocks[prevHigh.top()] <= stocks[i])
            prevHigh.pop();
        if(prevHigh.empty())
            spans[i] = i+1;
        else{
            spans[i] = i-prevHigh.top();
        }
        prevHigh.push(i);
    }

    return spans;
}

vector<int> stockSpanProblem(vector<int> stock){
    stack<int> s;
    vector<int> span(stock.size(),0);
    s.push(0);
    span[0] = 1;

    for(int i= 1; i<stock.size(); i++){
        int currPrice = stock[i];
        while(!s.empty() && currPrice >= stock[s.top()]) {
            s.pop();
        }

        if(s.empty()){
            span[i] = i +1;
        } else{
            int prevHigh = s.top();
            span[i] = i-prevHigh;
        }
        s.push(i); 
    }
    return span;
}

vector<int> nextGreaterElement(vector<int> arr){
    int n = arr.size();
    vector<int> ans(n);

    stack<int> st;
    ans[n-1] = -1;
    st.push(arr[n-1]);

    for(int i = n-2; i >= 0 ; i-- ){
        while(!st.empty() && st.top() <= arr[i])
            st.pop();
        if(st.empty()){
            ans[i] = -1;
        } else{
            ans[i] = st.top();
        }
        st.push(arr[i]);
    }

    return ans;
}

bool vaildParenthesis(string parenthesis){
    stack<char> st; //for open parenthesis

    for(int i = 0; i < parenthesis.size(); i++){
        char ch = parenthesis[i];
        if(ch=='(' || ch=='{' || ch=='['){
            st.push(ch);
        } else{ //close parenthesis

            if(st.empty()) //insufficent no. of open brackets 
                return false;
            
            //match
            char top = st.top();
            if((ch==')' && top=='(') || (ch=='}' && top=='{') || (ch==']' && top=='['))
                st.pop();
            else
                return false;
        }
    }

    if(st.empty())
        return true;
    return false;
}

bool dublicateParenthesis(string str){
    stack<char> st;

    for(int i =0; i < str.size()  ; i++){
        char ch = str[i];
        if(ch == ')' || ch=='}' || ch==']'){
            int cnt=0;
            while(st.top()!='(' && st.top()!='{' && st.top()!='['){
                st.pop();
                cnt++;
            }
            if(cnt==0)
                return true; //dublicate exist
            st.pop();
        } else{ //open breackets & expresssion
            st.push(ch);
        }
    }

    return false;
}

vector<int> nextSmallestLeft(vector<int> arr){
    int n = arr.size();
    vector<int> nsl(n);
    stack<int> st;

    nsl[0]=-1;
    st.push(0);

    for(int i = 1; i < n; i++){

        while(!st.empty() && arr[st.top()] >= arr[i])
            st.pop();
        if(st.empty())
            nsl[i] = -1;
        else{
            nsl[i] = st.top();
        }
        st.push(i);
    }

    return nsl;
}
vector<int> nextSmallestRight(vector<int> arr){
    int n = arr.size();
    vector<int> nsr(n);
    stack<int> st;

    nsr[n-1]=n;
    st.push(n-1);

    for(int i = n-2; i >= 0; i--){

        while(!st.empty() && arr[st.top()] >= arr[i])
            st.pop();
        if(st.empty())
            nsr[i] = n;
        else{
            nsr[i] = st.top();
        }
        st.push(i);
    }

    return nsr;
}

int maxAreaInHistogram(vector<int> height){
    vector<int> nsl = nextSmallestLeft(height);
    vector<int> nsr = nextSmallestRight(height);

    int maxArea=0;

    for(int i=0; i < height.size(); i++){
        int width = nsr[i] - nsl[i] -1;
        int area = height[i] * width;

        maxArea = max(area, maxArea);
    }

    return maxArea;
}

// // int main(){
// //     
// //     vector<int> heights={2,1,5,6,2,3};
// 
//     cout<<maxAreaInHistogram(heights);
// 
//     // for(int i=0; i<nsl.size(); i++){
//     //     cout<< nsl[i] <<" ";
//     // }
//     // cout<<endl;
//     // for(int i=0; i<nsr.size(); i++){
//     //     cout<< nsr[i] <<" ";
//     // }
//     cout<<endl;
// 
//     return 0;
// }