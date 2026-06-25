#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct date{
        int day;
        int month;
        int year;

    }date;
    date a,b;
    a.day=28;
    a.month=01;
    a.year=2007;
    b.day=05;
    b.month=04;
    b.year=2005;
    //if(a==b) printf ("dates are same");
   // else printf ("dates are differet");
   if(a.day==b.day) printf ("dates are same");
    else printf ("dates are differet");

    //way 2-bool method
    bool flag=true;
    if(a.day!=b.day) flag=false;
    if(a.month!=b.month) flag=false;
    if(a.year!=b.year) flag=false;
    
    if(flag==true) printf("the dates are same");
    else printf("the dates are different");
    
    return 0;

}