#include<stdio.h>
#include<stdlib.h>
int main(){
    int T;
    printf("Enter the number of test cases: ");
    scanf("%d",&T);
    while(T--){
        int n;
        printf("Enter the size of array: ");
        scanf("%d",&n);
        int arr[n];
        printf("Enter the number of elements: ");
        for(int i = 0; i < n; i++){
            scanf("%d",&arr[i]);
        }
        int k;
        printf("Enter the number of rotation: ");
        scanf("%d",&k);
        int temp[k];
        for(int i = 0; i < k; i++ ){
            temp[i] = arr[i];
        }
        for(int i = k; i < n; i++){
            arr[i-k] = arr[i];
        }
        for(int i = 0; i < k; i++){
            arr[n-k+i] = temp[i];
        }
        for (int i = 0; i < n; i++){
            printf("%d ",arr[i]);
        }
        printf("\n");
    }
    return 0;
}