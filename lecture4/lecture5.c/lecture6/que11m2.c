#include<stdio.h>
int maze(int n,int m){
    int rightway=0;
    int downway=0;
    if(n==1 && m==1) return 1;
    if(n==1){
        rightway+=maze(n,m-1);
    }
   if(m==1){
     downway+=maze(n-1,m);
    }
   if(n>1 && m>1){
    rightway+=maze(n,m-1);
     downway+=maze(n-1,m);
    }
    int totalways=rightway + downway;
    return totalways;    
}
int main(){
    int n,m ;
    printf("enter number of row and columns  resp");
    scanf("%d %d",&n,&m);
    int p=maze(n,m);
    printf("%d",p);
    return 0;
}