#include<stdio.h>
void increase( int x,int n){
       if(x>n) return;
    printf("%d \n",x);
     return increase(x+1,n);
   
    
}
int main(){
    int n ;
    printf("enter n");
    scanf("%d",&n);
    increase(1,n);
    return 0;
}