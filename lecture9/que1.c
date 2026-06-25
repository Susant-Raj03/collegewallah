#include<stdio.h>
#include<string.h>
int main(){
    char str[40];
    puts("enter a string");
    scanf("%[^\n]s",str);
    int size=0;
    int k=0;//i use krte the normally ab uske jagh k ka use krte h qk loop m i ka use  krn a hoga
    while(str[k]!='\0'){
        size++;
        k++;//yhs agr printf %d size likhte to sdtring ka sixe bhi pta chl jata hsme
    }
    for(int i=0,j=size-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;

    }
    puts("the reverse string is:");
    puts(str);
    return 0;
}