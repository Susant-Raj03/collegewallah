#include<stdio.h>
 int step(int n){
  if(n==1 || n==2 ) return n;
    return step(n-1)+step(n-2);

}
int main(){
    int n;
    printf("enter n");
    scanf("%d",&n);
    int s=step(n);
    printf("%d",s);
    return 0;
}