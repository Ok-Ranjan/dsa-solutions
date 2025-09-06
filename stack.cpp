#include<iostream>
#include<vector>

using namespace std;

template<class T>
class Stack{
    private:
        vector<T> vec;
    public:
        void push(T val){
            vec.push_back(val);
        }

        void pop(){
            if(isEmpty()){
                cout<<"Stuck is Empty\n";
                return;
            }
            vec.pop_back();
        } 
        
        T top(){
            // if(isEmpty()){
            //     cout<<"Stuck is Empty";
            //     return -1;
            // }
            return vec[vec.size()-1];
        }

        bool isEmpty(){
            return vec.size() == 0;
        }

};

// // int main(){
// //     Stack<int> s;
// // 
// //     s.push(3);
// //     s.push(2);
// //     s.push(1);
// // 
// //     while(!s.isEmpty()){
// //         cout<<s.top()<<" ^ ";
// //         s.pop();
// //     }
//         // s.pop();
// 
//     // cout<<s.top();
// }