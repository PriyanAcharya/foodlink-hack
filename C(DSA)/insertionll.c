// insertion in a linked list

// insert at the begginning

#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node * next;
    
};

void linkedlistTravsersal(struct Node* ptr){
    while (ptr!= NULL){
    printf("Eelement : %d\n", ptr-> data);
    ptr = ptr-> next;
        }
};



struct Node * insertAtFirst( struct Node *head, int data){
    struct Node * ptr = (struct Node *) malloc (sizeof(struct Node));
    ptr -> next = head;
    ptr -> data = data;
    return ptr;
}



int main(){
    struct Node * head; 
    struct Node * second; 
    struct Node * third; 

    //allocated memory for loads in the linked list (heap) as this dma
    head = (struct Node *) malloc(sizeof(struct Node));
    second=(struct Node *) malloc(sizeof(struct Node));
    third=(struct Node *) malloc(sizeof(struct Node));

    //linking the nodes
    
    head->data = 7;
    head->next = second;
    second->data = 11;
    second->next = third;
    third->data = 41;
    third->next =NULL;

    linkedlistTravsersal(head);
    head = insertAtFirst(head, 56);
    linkedlistTravsersal(head);



    return 0;
    
}



