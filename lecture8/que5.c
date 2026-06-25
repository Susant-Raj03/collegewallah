#include<stdio.h>
int main(){
    int r,c;
    printf("enter number of rows and number of columns");
    scanf("%d %d",&r,&c);
    printf("enter elements");
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);

        }
    }
     int sum=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        sum +=arr[i][j];
            
        }
    }
    printf("the sum of the given matrix %d",sum);
return 0;
}