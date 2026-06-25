#include<stdio.h>
int swap(int x,int y){
    int temp;
    temp=x;
    x=y;
    y=temp;
}
int main(){
    int a,b;
        printf("enter two numbers");
        scanf(" %d %d",&a,&b);
         swap(a,b);
        printf("%d %d",a,b);

}//call by value hisiliye swapnhi ho rha h 