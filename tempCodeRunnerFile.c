 #include<stdio.h>
 #include<stdlib.h>
 typedef struct Node{
    int data;
    struct Node* next;
 }Node;
 int main(){
    Node* ptr = NULL;
    int ch = 1;
    while(ch!=0){
        printf("\n1 : Inser at the end\n2 : Delete from the end\n3 : Print\n0 : Exit\n");
        printf("Enter the choice: ");
        scanf("%d",&ch);
        if(ch==1){
            Node *p = (Node*)malloc(sizeof(Node));
            printf("Enter the data: ");
            scanf("%d",&(p->data));
            p->next = NULL;
            if(ptr==NULL) ptr = p;
            else{
                Node *r = ptr;
                while(r->next!=NULL){
                    r=r->next;
                }
                r->next = p;
            }
        }
        else if(ch==2){
            if(ptr==NULL){
                printf("List is empty.\n");
            }
            else if(ptr->next==NULL){
                printf("Deleting the %d node.",ptr->data);
                free(ptr);
                ptr = NULL;
            }
            else{
                Node*temp = ptr;
                while(temp->next->next!=NULL){
                    temp=temp->next;
                }
                printf("Deleteing %d node.",temp->next->data);
                free(temp->next);
                temp->next = NULL;
            }
            
        }
        else if(ch==3){
            if(ptr==NULL){
                printf("List is empty.\n");
            }
            else{
                Node * p = ptr;
                printf("Elemetns are: ");
                while(p!=NULL){
                    printf("%d ",p->data);
                    p = p->next;
                }
            }
        }
        else if(ch==0){
            printf("Exiting the list.\n");
        }
        else{
            ("Entered the wrong choice.\n");
        }
    }
    return 0;
 }