#include<stdio.h>
#include<stdlib.h>
int odd_occurance(int arr[], int n){
    int result = 0;
    for(int i = 0; i < n; i++){
        result ^= arr[i]; // XOR logic ka use kiya h kyuki hume O(n) complexity me code chahiye h. 
        }
        return result;
}
int main(){
    int T; 
    int i = 0;
    printf("Enter the number of test cases: ");
    scanf("%d",&T);
    while(T--){
        int n;
        printf("Enter the size of array: ");
        scanf("%d",&n);
        int arr[n];
        printf("Enter the element of array: ");
        for(i = 0; i < n; i++){
            scanf("%d",&arr[i]);
        }
        int odd = odd_occurance(arr,n);
        if(odd){
        printf("The number is: %d", odd);
    }
    else{
        printf("There is no such element.\n");
    }
    }
}