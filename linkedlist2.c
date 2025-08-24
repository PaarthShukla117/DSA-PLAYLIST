#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node* next;
}Node;
int main(){
    Node* ptr = NULL;
    int ch=1;
    while(ch!=0){
        printf("\n1 : Insert\n2 : Delete\n3 : Print\n0 : Exit\n");
        printf("Enter your choice : ");
        scanf("%d",&ch);
        if(ch==1){
            Node* p = (Node*)malloc(sizeof(Node));
            printf("Enter data : ");
            scanf("%d",&(p->data)); 
            p->next = NULL;
            if(ptr==NULL) ptr = p;
            else{
                Node* r = ptr;
                while(r->next!=NULL){
                    r = r->next;
                }
                r->next = p;
            }
        }
        else if(ch==2){
            if(ptr == NULL) printf("Empty Linked List");
            else{
                Node* p = ptr->next;
                printf("Deleting node : %d",ptr->data);
                free(ptr);
                ptr = p;
            }
        }
        else if(ch==3){
             if(ptr == NULL) printf("Empty Linked List");
             else{
                 printf("Elements are : ");
                 Node* p = ptr;
                 while(p!=NULL){
                     printf("%d ",p->data);
                     p = p->next;
                 }
             }
        }
        else if(ch==0){
            printf("Exiting....");
        }
        else{
            printf("Wrong Choice entered");
        }
    }
}