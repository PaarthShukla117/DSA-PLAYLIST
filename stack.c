#include <stdio.h>
#include <stdlib.h>
typedef struct stack {
    int top;
    int size;
    int *S;
} Stack;
void create(Stack *st) {
    printf("Enter size of stack: ");
    scanf("%d", &(st->size));
    st->S = (int*)malloc(sizeof(int) * (st->size));
    st->top = -1;
}
int isfull(Stack *st) {
    return st->top == st->size - 1;
}
int isempty(Stack *st) {
    return st->top == -1;
}
int push(Stack *st, int x) {
    if (isfull(st)) {
        printf("Stack overflow. Cannot insert %d.\n", x);
        return -1;
    }
    st->top++;
    st->S[st->top] = x;
    return x;
}
int pop(Stack *st) {
    if (isempty(st)) {
        printf("Stack underflow. Cannot pop.\n");
        return -1;
    }
    int val = st->S[st->top];
    st->top--;
    return val;
}
void display(Stack *st) {
    if (isempty(st)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (int i = st->top; i >= 0; i--) {
        printf("%d ", st->S[i]);
    }
    printf("\n");
}
void size(Stack *st){
    printf("Size of the Stack is:%d",st->top+1);
  
}
int main() {
  int n, num, ch = 1;
  Stack s;
  create(&s);
  while(ch!= 4){
      printf("\n1 : Push \n2 : Pop \n3 : Size : \n4 : Exit.\n");
  printf("Enter the choice : ");
  scanf("%d",&ch);
    if(ch==1){
        printf("Enter the number of elements to push: ");
        scanf("%d",&n);
        for(int i = 0 ; i < n; i++){
            printf("Element %d: ",i+1);
                scanf("%d",&num);
                push(&s,num);
            }
            
            display(&s);
            
        }
    else if(ch==2){
        printf("Popped element is %d.\n",pop(&s));
        display(&s);
        
    }
    else if(ch==3){
        size(&s);

    }
    else if(ch==4){
        printf("Exiting stack.\n");
        
    }
  }
  return 0;
}