#include<stdio.h>
void product(int A[10][10],int B[10][10],int C[10][10],int r,int c){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
             C[i][j]=0;
            for(int k=0;k<2;k++){
                C[i][j]=C[i][j]+A[i][k]*B[k][j];
            }
        }
    }
}

int main(){
    int A[10][1]={{1,2},{3,4},{5,6}};
    int B[10][10]={{1,2,3},{4,5,6}};
    int C[10][10];
    product(A,B,C,3,2);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",C[i][j]);
        }
      printf("\n");
    }
}