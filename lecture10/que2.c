#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        int noofpages;
        float price;
        char name[50];
    }a,b,c;
    a.noofpages=12;
    a.price=50;
 //book.name="secret seven";
    strcpy(a.name,"secret seven");

printf(" %s",a.name);
   printf(" %f",a.price);
    printf(" %d",a.noofpages);
    return 0;
}