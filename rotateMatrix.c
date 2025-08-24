#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i = 0, j = 0;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Elements of array:\n");
    int arr[n][n];
    for(i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            printf("Enter the element [%d][%d]: ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    int temp;
     for(i = 0; i < n; i++){
        for (j = i+1; j < n; j++){
           temp = arr[i][j];
           arr[i][j] = arr[j][i];
           arr[j][i] = temp;
        }
    }
    for(int  i = 0; i < n; i++){
        int start = 0, end = n -1;
        while(start < end){
            int temp = arr[i][start];
            arr[i][start] = arr[i][end];
            arr[i][end] = temp;
            start++;
            end--;
        }
    }
     for(i = 0; i < n; i++){
        for (j = 0; j < n; j++){
           printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    
}
