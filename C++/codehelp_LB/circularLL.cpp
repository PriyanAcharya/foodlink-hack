#include<iostream>
#include<map>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    //cons and des 
    Node(int d){
        this->data = d;
        this-> next  = NULL;
    }

    ~Node(){
        
        int value = this->data;
        if(this->next != NULL) {
            delete next;
            next = NULL;
        }
        cout << " memory is free for node with data " << value << endl;
    }
};

// we will not be using head, only tail
// jst add anode at the tail// tail->next =- first node

void insertNode(Node* &tail,int element, int d ){
    //empty list: here tail ==NULL
    if(tail == NULL){
        Node* newNode = new Node(d);
        tail = newNode;
        newNode-> next =newNode;
    }else{
        Node* curr = tail;

        while(curr->data !=element){
            curr = curr->next;
        }
        // when element is found
        Node* temp = new Node(d);
        temp-> next = curr->next;
        curr->next = temp;
    }
}
void printNode(Node* tail){
    Node* temp = tail;

    if(tail== NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    do{  // do while loop will be executed ta least once,first the processing would happen and then the condition would be checked.
        cout<< tail-> data<<" ";
        tail = tail -> next;
    }while (tail!= temp);
    cout<< endl;

}
void deleteNode(Node* &tail, int value){
//empty list
    if (tail == NULL)
    {
       cout<< 'lit is empty'<< endl;
    }
    else{
        Node* prev = tail;
        Node* curr = prev->next;
        while(curr->data != value){
            prev = curr;
            curr= curr->next;
        }
        prev = prev->next = curr->next;

        if(curr == prev){
            tail =NULL;
        }
        else if(tail == curr){
            tail = prev;
        }
        
         curr->next =NULL;
         delete curr;
    }
}

bool isCircularList(Node* head){
    if(head==NULL){
        return true;
    }

    Node* temp = head->next;
    while (temp!= NULL && temp!= head)
    {
        temp = temp->next;
    }
    if(temp == head){
        return true;
    }

    return false;
    
}

 bool detectLooop(){
    
 }