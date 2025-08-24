#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,m, i = 0, j = 0;
    printf("Enter the row:");
    scanf("%d",&n);
    printf("Enter the column:");
    scanf("%d",&m);
    int arr[n][m];
    printf("Elements of array:\n");
    for(i = 1; i <= n; i++){
        for (j = 1; j <= m; j++){
            printf("Enter the element [%d][%d]: ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    i = 0;
    j = m-1;
    int result = -1;
    while(i < n && j >= 0){
        if(arr[i][j] == 1){
        j--;
        result = i;
        }
        else{
            i++;
        }
    }
    if(result != -1){
        printf("Row with max 1s is: %d\n",result);
    }
    else{
        printf("Not present.\n");
    }
}
