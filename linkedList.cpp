#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
    ~Node(){
        if(next != NULL){
            delete next;
            next=NULL;
        }
    }
};

class List{
    // private:
    public:
    Node* head;
    Node* tail;
        List(){
            head = NULL;
            tail = NULL;
        }
        ~List(){
            if(head!=NULL){
                delete head;
                head=NULL;
            }
        }

        void  push_front(int val){
            Node* newNode=new Node(val); //dynamic

            if(head==NULL){
                head = tail = newNode;
            } else {
                newNode->next=head;
                head=newNode;
            }
        }

        void push_back(int val){
            Node* newNode=new Node(val);

            if(head ==NULL){
                head=tail=newNode;
            } else{
                tail->next= newNode;
                tail=newNode; 
            }
        }
        void printList(){
            Node* t=head;
            while(t){
                cout<<t->data<<"->";
                t= t->next;
            }
            cout<<"NULL\n";  
        }
        void insert(int val,int pos){
            Node* prev=head;
            //find the node at pos-1
            for(int i=1; i<pos && prev; i++){
                prev=prev->next;
            }
            if(pos==0){
                push_front(val);
            } else if(prev==NULL){
                push_back(val);
            } else{
                Node* newNode = new Node(val);
                newNode->next=prev->next;
                prev->next=newNode;
            }
        }
        void pop_front(){
            if(head==tail){
                delete head;
                head=tail=NULL;
            } else if(head!=NULL){
                Node* temp=head;
                head=head->next;
                temp->next=NULL; 
                delete []temp;
            }
        }
        void pop_back(){
            if(head==tail){
                delete head;
                head=tail=NULL;
            } else if(tail!=NULL){
                Node* temp=head;
                while(temp->next!=tail)
                    temp=temp->next;
                temp->next=NULL;
                delete tail;
                tail=temp;
            }
        }
        int searchItr(int key){
            Node* temp = head;
            int pos=0;
            while(temp!=NULL){
                if(temp->data==key)
                    return pos;
                temp=temp->next;
                pos++;
            }
            return -1;
        }
        int helper(Node* h, int key){
            if(h==NULL)
                return -1;
            else if(h->data==key)
                return 0;
            else{
                int idx=helper(h->next,key);
                if(idx==-1)
                    return -1;
                else
                    return  idx+1;
            }
        }
        int searchRec(int key){
            return helper(head,key);
        }

        void reverse(){
            Node* prev = NULL;
            Node* curr= head;
             tail=head;
            while(curr != NULL){
                Node* next= curr->next;
                curr->next=prev;
                prev=curr;
                curr=next;
            }

            head=prev;
        }
        int getSize(){
            int sz=0;
            Node* temp=head;

            while(temp){
                temp=temp->next;
                sz++;
            }

            return sz;
        }
        void removeNthfromEnd(int n){
            int size = getSize();
            Node* prev = head;

            for(int i=1; i<(size-n); i++){
                prev=prev->next;
            }

            Node* todel = prev->next;
            cout<<"going to delete: "<<todel->data<<endl;

            prev->next= prev->next->next;
        }

        // bool isCycle(){
        //     Node *slow = head;
        //     Node *fast = head;

        //     while(fast!=NULL && fast->next!=NULL){
        //         slow = slow->next;
        //         fast =fast->next->next;

        //         if(slow==fast){
        //             cout<<"Cycle exist";
        //             return true;
        //         }

        //     }
        //     cout<<"cycle does'nt exist";
        //     return false;
        // }
        // void makeCycle(){
        //     // tail->next = head->next->next->next;
        //     tail->next = head; //fully cycle
        // }

        // void removeCycle(){
        //     //detect cycle
        //     Node* slow = head;
        //     Node* fast = head;

        //     while(fast!=NULL && fast->next!=NULL){
        //         slow=slow->next;
        //         fast=fast->next->next;

        //         if(slow == fast){
        //             cout<<"cycle exists\n";
        //             break;
        //         }
        //     }
        //     if(slow != fast){
        //         cout<<"Cycle does'nt exist\n";
        //         return;
        //     }

        //     //slow point head
        //     slow = head;

        //     //check cycle is fully cycle or not
        //     if(slow == fast){ //special case : tail -> head
        //         while(fast->next != slow)
        //             fast=fast->next;
        //         fast->next = NULL; //cycle removed
        //         cout<<"Fully Cycle removed";

        //     } else{ //Not fully cycle
        //         Node *prevFast = NULL;
        //         while(slow != fast){
        //             slow = slow->next;
        //             prevFast = fast;
        //             fast = fast->next;
        //         }
        //         //now prevfast is know as lastNode
        //         prevFast->next = NULL; //cycle removed
        //         cout<<"Cycle removed";
        //     }
        // }
        // Node* head(){
        //     return head;
        // }
};

void printList(Node* head){
    Node* t=head;
    while(t){
        cout<<t->data<<"->";
        t= t->next;
    }
    cout<<"NULL\n";  
}

Node* splitAtMid(Node* head){
    Node* slow = head;
    Node* prevSlow = NULL;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        prevSlow = slow;
        slow=slow->next;
        fast=fast->next->next;
    }

    if(prevSlow != NULL){
        prevSlow->next = NULL; //split at middle
    }
    return slow; //rightHead
}

Node* merge(Node* left,Node* right){
    Node* dummy = new Node(-1);
    Node* tail = dummy;

    while(left!=NULL && right!=NULL){
        if(left->data <= right->data){
            tail->next = new Node(left->data);
            left=left->next;
        } else{
            tail->next = new Node(right->data);
            right=right->next;
        }
        tail = tail->next;
    }

    while(left!=NULL){
        tail->next = new Node(left->data);
        left=left->next;
        tail = tail->next;
    }

    while(right!=NULL){
        tail->next = new Node(right->data);
        right=right->next;
        tail = tail->next;
    }

    Node* result = dummy->next;
    dummy->next = NULL;
    delete dummy; //prevent memory leak
    return result;
}

Node* mergeSort(Node *head){
    if(head==NULL || head->next == NULL){
        return head;
    }

    Node* rightHead = splitAtMid(head);

    Node* left =mergeSort(head); //left half
    Node* right=mergeSort(rightHead); //right half

    return merge(left, right); //head of sorted LL
}

Node* reverse(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    
    while(curr != NULL){
        Node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}
Node* zigZag(Node* head){

    Node* rightHead = splitAtMid(head);
    Node* rightHeadRev = reverse(rightHead);

    //Alternate merging
    Node* left = head;
    Node* right = rightHeadRev;
    Node* tail = right;  
    while(left!=NULL && right !=NULL){
        Node* nextLeft = left->next;
        Node* nextRight = right->next;

        left->next = right;
        right->next =  nextLeft;

        tail = right;

        left = nextLeft;
        right = nextRight;
    }
    if(right != NULL) //odd case
        tail->next = right;

    return head;
}

Node* swapping(Node* head , int x, int y){ //x and y is key value
    Node* xpre = NULL;
    Node* xn = head;
    Node* ypre = NULL;
    Node* yn = head;

    while(xn != NULL && yn !=NULL ){
        if(xn->data != x){
            xpre = xn;
            xn = xn->next;
        }
        if(yn->data != y){
            ypre = yn;
            yn = yn->next;
        }
    }

    if(xn ==NULL || yn == NULL){
        cout<<"key not exist in list"<<endl;
    }

    xpre->next = yn;
    Node* temp = yn->next;
    yn->next = xn->next;
    ypre->next = xn;    
    xn->next = temp;

    return head;
}

Node* oddEvenLL(Node* head){

    Node* curr = head;

    Node* evSt = NULL;
    Node* evTail = NULL;
    Node* oddSt = NULL;
    Node* oddTail = NULL;

    while(curr != NULL) {
        Node* newNode = new Node(curr->data);
        if(curr->data % 2 == 0){ //EVEN
            newNode->next = oddSt;

            if(evTail == NULL)
                evSt = newNode;
            else
                evTail->next = newNode;
            
                evTail = newNode;
        } else{ //ODD
            if(oddTail == NULL){
                oddSt = newNode;
                if(evTail != NULL)
                    evTail->next = newNode;
            } else{
                oddTail->next = newNode;
            }
            oddTail = newNode;
        }
        curr = curr->next;
    }

    return evSt;
}

// // int main() {
// //     List l1;
// //     l1.push_front(3);
// //     l1.push_front(2);
// //     l1.push_front(1);
// // 
// //     l1.push_back(40);
// //     l1.push_back(43);
// //     l1.push_back(48);
// // 
// //     l1.insert(100,2);
// //     l1.insert(200,10);
// //     l1.insert(10,0);
// // 
// //     l1.printList();
// //     
// //     // l1.head = mergeSort(l1.head);
// //     // l1.head = zigZag(l1.head);
// // 
// //     // l1.head = swapping(l1.head,40,2);
// //     Node* head = oddEvenLL(l1.head);
// // 
// //     printList(head);
// // 
// //     return 0;
// // }