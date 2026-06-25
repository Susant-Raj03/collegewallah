#include<stdio.h>
int main(){
    FILE* ptr=fopen("susant.txt","w");
    // 
    // char str[100];
    // while(fgets(str,100,ptr)!=NULL)
    // printf("%s",str);
    char str[]="mere jaisa ladka nhi milega tumhe kabhi";
    fputs(str,ptr);
    fclose(ptr);
    
}