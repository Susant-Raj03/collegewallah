#include<stdio.h>
int maze(int cr,int cc,int er,int ec){
    int rightway=0;
    int downway=0;
    if(cr==er && cc==ec) return 1;
    if(cr==er){
        rightway+=maze(cr, cc+1,er,ec);
    }
   if(cc==ec){
     downway+=maze(cr+1, cc,er,ec);
    }
   if(cc<ec && cr<er){
    rightway+=maze(cr, cc+1,er,ec);
     downway+=maze(cr+1, cc,er,ec);
    }
    int totalways=rightway + downway;
    return totalways;    
}
int main(){
    int a,b ;
    printf("enter number of row and columns  resp");
    scanf("%d %d",&a,&b);
    int p=maze(1,1,a,b);
    printf("%d",p);
    return 0;
}