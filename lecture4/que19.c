#include<stdio.h>
int main(){
    int n,j;
    printf("enter no of rows");
    scanf("%d",&n);
    int nsp=1;
    int nst=n;
    for(int i=1;i<=2*n+1;i++){ // upr se i ko hta k  yha decleare qkiye h qk yhi i decleare ho or yh9 khtm ho jay eto bar bar naya veriable declrare krne ka jaruray nhi prega
           printf("*");  
         }
         printf("\n");
         for(int i=1;i<=n;i++){
           for(int j=1;j<=nst;j++){
            printf("*");
           }
           for(int k=1;k<=nsp;k++){
            printf(" ");
           }
           for(int j=1;j<=nst;j++){
            printf("*");
           }
            nsp+=2;
            nst--;
         printf("\n");
    }
return 0;
}