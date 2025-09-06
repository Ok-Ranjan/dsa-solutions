#include<iostream>
using namespace std;

class Queue{
    int front;
    int rear;
    int capacity;
    int* ptr;
public:
    Queue(int cap){
        front = rear = -1;
        capacity = cap;
        ptr = new int[cap];
    }
    void push(int val){
        if(isFull()){
            cout<<"Memory FULL";
        } else if(front == -1){
            front = rear = 0;
        } else{
            rear = (rear+1)%capacity;
        }   
        ptr[rear] =val;
    }
    void pop(){
        if(isEmpty()){
            cout<<"Already array is empty";
        } else if(front == rear){
            front = rear = -1;
        } else{
            front = (front+1)%capacity;
        }
    }
    bool isFull(){
        return ptr[(rear+1)%capacity] == ptr[rear];
    }
    bool isEmpty(){
        return front == -1;
    }
    int front(){
        return ptr[front];
    }
};