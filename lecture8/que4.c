#include<stdio.h>
int main(){
    int arr1[2][3]={2,3,4,5,6,7};
    int arr2[2][3]={2,8,7,5,6,5};
    int sum[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
            printf("%d " ,sum[i][j]);
        }
        printf("\n");
    }
return 0;
}