#include<stdio.h>
int power(int a,int b){
    int ans;
    if(b==0) return 1;
    int p=power(a,b/2);
    if(b%2==0){
        ans=p*p;
    }else{
        ans=p*p*a;
    }
    return ans;    
}
int main(){
    int a,b ;
    printf("enter base and power  resp");
    scanf("%d %d",&a,&b);
    int p=power(a,b);
    printf("%d",p);
    return 0;
}