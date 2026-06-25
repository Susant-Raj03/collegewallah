#include<stdio.h>
int main(){
    int r,c;
    printf("enter number of rows and number of columns");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);

        }
    }
     
    for(int i=0;i<c;i++){
        for(int j=i;j<r;j++){
            
           int temp=arr[j][i];
           arr[j][i]=arr[i][j];
           arr[i][j]=temp;
        }
    }
    for(int i=0;i<r;i++){
        int j=0;
        int k=r-1;
        while(j<k){
            int temp=arr[i][j];
           arr[i][j]=arr[i][k];
           arr[i][k]=temp;
           j++;
           k--;
        }
    }
    
 for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d ",arr[i][j]);
            
        }
        printf("\n");
    }
    
return 0;
}