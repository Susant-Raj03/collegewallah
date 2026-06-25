#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter no of rows");
    scanf("%d",&n);
    int nsp=0;
    int nst=n;
    for(i=1;i<=n;i++){
         for(j=1;j<=nsp;j++){  
           printf(" ");
          
         }
           for(int k=1;k<=nst;k++){
            printf("*");
           }
            nsp++;
            nst--;
         printf("\n");
    }
return 0;
}