#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
         for(j=1;j<=i;j++){  
           int a=n/2+1;
           if((i+j)%2==0){
                printf("1");
           }else{printf("0");}
         }
         printf("\n");
    }
return 0;
}