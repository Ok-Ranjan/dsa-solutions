#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* prev;
    Node* next;

    Node(int d){
        data = d;
        next = prev = NULL;
    }
    ~Node(){
        
    }
};

class dbLL{
    private:
        Node* head;
        Node* tail;
    public:
        dbLL(){
            head = tail = NULL;
        }
        
        void pushFront(int val){
            Node* newNode = new Node(val);
            
            if(head == NULL){
                head = tail = newNode;
            } else{
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
        }
        void push_back(int val){
            Node* newNode = new Node(val);

            if(head==NULL){
                head = tail= newNode;
            } else{
                newNode->prev = tail;
                tail->next = newNode;
                tail = newNode; 
            }
        }
        void popFront(){
            Node* temp = head;
            if(head){
                head = head->next;
                if(head!=NULL)
                    head->prev = NULL;
                temp->next = NULL;
                delete temp;
            }
        }
        void pop_back(){
            Node* temp = tail;
            if(temp){ 
                tail = tail->prev;
                if(tail != NULL)
                    tail->next = NULL;
                temp->prev = NULL;
                delete temp;
            }
        }
        void printLL(){
            Node* temp=head;
            while(temp){
                cout<<temp->data<<"<=>";
                temp=temp->next;
            }
            cout<<"NULL"<<endl;
        }
};

// // int main(){
// //     dbLL l1;
// //     l1.pushFront(4);
// //     l1.pushFront(3);
// //     l1.pushFront(2);
// //     l1.pushFront(1);
// //     l1.push_back(23);
// //     l1.push_back(54);
// //     l1.push_back(245);
// //     
// //     l1.printLL();
// //     
// //     l1.popFront();
// //     l1.popFront();
// //     l1.pop_back();
// //     l1.pop_back();
// // 
// //     l1.printLL();
// // }