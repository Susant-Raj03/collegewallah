#include<stdio.h>
int min(int x,int y){
    if(x<y) return x;
    else return y;
}
int gcd(int x,int y){
    int hcf;
    for(int i=min(x,y);i>=1;i--){
        if(x%i==0 && y%i==0)
        hcf= i;
        break;
    }
    return hcf;
}
int main(){
    int a,b;
        printf("enter two numbers");
        scanf(" %d %d",&a,&b);
         int hcf=gcd(a,b);
        printf("%d",hcf);

}