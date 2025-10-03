#include<iostream>
#include<map>
using namespace std;

class Node{

    public:
    int data;
    Node* next;

    //constructor
    Node(int data){
        this->data = data;
        this->data= NULL;
    }

    //destrcutor
    ~Node(){
        int value = this-> data;

        //memory free 
        if(this->next!= NULL){
            delete next;
            this->next =NULL;

        }
        cout<< "memory is free for the node data"<<value<<endl;
    }
};

void insertAtHead(Node* &head, int d){
    //new node created

    Node* temp = new Node(d);
    temp -> next = head;
    head = temp;

}
void insertAtTail(Node* &tail, int d){
    //new node created

    Node* temp = new Node(d);
    tail -> next = temp;
    tail = temp;

}

void print(Node* &head){
    if(head == NULL ){
        cout<<"list is empty" <<endl;
        return;
         
    }

    Node* temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp-> next;
    }
    
    cout<<endl;
}

void insertAtPosition(Node* &tail, Node* &head, int position,int d){
    if(position == 1){
        insertAtHead(head, d);
        return;
    }

    Node* temp  = head;
    int count = 1;

    while (count<position-1)
    {
        temp = temp->next;
        count++;

    }

    if(temp -> next == NULL){
        insertAtTail(tail, d);
        return;
    }

    //create  a node for d

    Node* nodeToInsert = new Node(d);
    nodeToInsert -> next = temp -> next;
    temp-> next = nodeToInsert;
}

void deleteNode(int position , Node* &head){

    //delete from start
    if(position == 1){
        Node* temp = head;
        head = head->next;
        //memory free start node
        temp -> next = NULL;
        delete temp;
    }
    else{
        //delete any middle or last node
        Node* curr = head;
        Node* prev = NULL;

        int count = 1;
        while(count<position){
            prev= curr;
            curr = curr-> next;
            count++;
        }  
         
        prev-> next = curr->next;
        curr->next; = NULL;
        delete curr;

     }
}

bool isCircularList(Node* head){
    if(head == NULL){
        return true;
    }

    Node* temp = head->next;
    while(temp!= NULL && temp!= head){
        temp= temp-> next;

    }

    if(temp == head){
        return true;
    }
    return false;
}

