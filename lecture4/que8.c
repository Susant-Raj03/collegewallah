#include<stdio.h>
int main(){
    int n,d,i,j;
    printf("enter n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        int a=1;
         for(j=1;j<=n;j++){  
            d=a+64; 
            char ch=(char)d;
                printf("%c",ch);  
                a++;  
         }
         printf("\n");
    }
return 0;
}