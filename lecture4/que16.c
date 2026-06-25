#include<stdio.h>
int main(){
    int n,i,j,k,p;
    printf("enter n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        
         for(j=1;j<=n-i;j++){  
           printf(" ");
         }
           for(k=1;k<=i;k++){
            printf("%d",k);
           }
           int a=i-1;
           for(p=1;p<=i-1;p++){
            printf("%d",a);
            a--;
           }
         printf("\n");
        }
return 0;
}