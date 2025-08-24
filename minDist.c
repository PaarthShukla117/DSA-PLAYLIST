#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
int min(int a, int b){
  if(a<b){
    return a;
  }
  return b;
}
int minimum_distance(int arr[], int n, int x, int y){
  int  mini = INT_MAX;
  for(int i = 0; i < n; i++){
    for(int j = i+1; j < n; j++ ){
       if((arr[i]==x && arr[j]==y) ||
    (arr[i]==y && arr[j]==x)){
      mini = min(mini,abs(i-j));
    }
    }
  }
  if(mini == INT_MAX){
    return -1;
  }
  return mini;
}
int main(){
    int T;
    printf("Enter the number of test cases: ");
        scanf("%d",&T);
        while(T--){
            int n;
            printf("Enter the size of array: ");
            scanf("%d",&n);
            int arr[n];
         printf("Enter the elements of array: ");
        for(int i = 0; i < n; i++){
         scanf("%d",&arr[i]);
        }    
          int x,y;
        printf("Enter the first number: ");
        scanf("%d",&x);
         printf("Enter the second number number: ");
        scanf("%d",&y);
        int dist = minimum_distance(arr,n,x,y);
        if(dist != -1){
          printf("The minimum distance between %d and %d is: %d ",x,y,dist);
        }
        else{
          printf("Either %d or %d is not present in the array.");
        }
      }


}