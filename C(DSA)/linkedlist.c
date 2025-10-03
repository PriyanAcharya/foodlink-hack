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
    second->data = 7;
    second->next = third;
    third->data = 7;
    third->next =NULL;

    linkedlistTravsersal(head); 


    return 0;
    
}
