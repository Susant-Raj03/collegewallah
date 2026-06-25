#include<stdio.h>
int main(){
    int a,b;
        printf("enter two numbers");
        scanf(" %d %d",&a,&b);
        int add();
        int sum= add(a,b);
        printf("%d",sum);
        return 0;

}
int add(int x,int y){
 return x+y;
}