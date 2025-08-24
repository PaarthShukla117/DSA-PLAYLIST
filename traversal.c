#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node * next;
}Node;
int main(){
    Node* ptr = NULL;
    Node* head;
    Node* second;
    Node* third;

    head=(Node*)malloc(sizeof(Node));
    second=(Node*)malloc(sizeof(Node));
    third=(Node*)malloc(sizeof(Node));
     
    head -> data = 7;
    head -> next = second;

    second -> data = 1;
    second -> next = third;

    third -> data = 8;
    third -> next = NULL;

    ptr = head; 
    while(ptr != NULL){
        printf("Element: %d\n", ptr ->data);
        ptr = ptr -> next;
    }

    return 0;
}