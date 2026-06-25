#include<stdio.h>
int fact(int x){
    int fact=1;
    for(int i=2;i<=x;i++)
    fact=fact*i;
 return fact;
}
int main(){
    int n,r;
        printf("enter two numbers");
        scanf(" %d %d",&n,&r);
        int nfact=fact(n);
        int rfact=fact(r);
        int nrfact=fact(n-r);

        int ncr=nfact/(rfact*nrfact);
        printf("%d",ncr);
    return 0;
}