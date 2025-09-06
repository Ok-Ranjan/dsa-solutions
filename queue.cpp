#include<iostream>
using namespace std;

template<class T>
class Node{
public:
    T data;
    Node<T>* next;

    Node(T data){
        this->data = data;
        this->next = NULL;
    }
};

template<class T>
class Queue{
    Node<T>* head;
    Node<T>* tail;
public:
    Queue(){
        head = tail = NULL;
    }
    void push(T val){
        Node<T>* newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
        } else{
            tail->next = newNode;
            tail = tail->next;
        }
    }

    void pop(){

        if(empty()){
             cout<<"Already queue is empty";
        } else if(head==tail){
            delete head;
            head = tail = NULL;
        } else{
            Node<T>* temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    T front(){
        return head->data;
    }

    bool empty(){
        return head == NULL;
    }

    const void print(){
        Node<T>* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

template<class T>
const void print(Node<T> *head){
    while(head != NULL)
        cout<<head->data<<" ";
    cout<<endl;
}

// // int main(){
// //     Queue<int> q1;
// //     q1.push(1);
// //     q1.push(2);
// //     q1.push(3);
// //     q1.push(4);
// //     q1.push(5);
// // 
// //     q1.print();
// // 
// //     q1.pop();
// //     q1.pop();
// // 
// //     q1.print();
// //     q1.pop();
// //     cout<<q1.front();
// // }