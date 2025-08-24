#include<stdio.h>
#include<stdlib.h>
int main(){
    int n, i = 0, j = 0;
    printf("Enter the size of 2D array:");
    scanf("%d",&n);
    int arr[n][n];
    printf("Elements of array:\n");
    for(i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            printf("Enter the element [%d][%d]: ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    int k;
    i = 0; 
    j = n-1;
    int found = 0;
    printf("Enter the key element to be searched: ");
    scanf("%d",&k);
    while (i < n && j >= 0){
        if(arr[i][j] == k){
            printf("Found.");
            found = 1;
            break;
        }
        else if (arr[i][j] < k){
            i++;
        }
        else{
            j--;
        }

    }
    if(!found){
        printf("Not present.");
    }
    
}
