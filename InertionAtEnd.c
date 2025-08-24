#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
int main(){
    Node* head;
    Node* second;
    Node* third;

    head=(Node*)malloc(sizeof(Node));
    second=(Node*)malloc(sizeof(Node));
    third=(Node*)malloc(sizeof(Node));

    head -> data = 5;
    head -> next = second;

    second -> data = 8;
    second -> next = third;

    third -> data = 9;
    third -> next = NULL;

    Node* ptr = (Node*)malloc(sizeof(Node));
    printf("Enter the element: ");
    scanf("%d",&(ptr->data));
    Node* p = head; // yaha se edit hua
    while(p->next !=NULL){
    p = p -> next;
   }
   p -> next = ptr;
    ptr -> next = NULL;
     
    ptr = head;
    while(ptr != NULL){
        printf("Element: %d\n",ptr->data);
        ptr = ptr->next;

    }
     
}
