#include<stdio.h>
int main(){
    typedef struct pokemon{
        int age;
        int speed;
        char tier;
    }susu;
    //struct pokemon pikachu;
    susu a;
    a.age=12;
    a.speed=50;
    a.tier='A';
    printf(" %d",a.age);
    printf(" %c",a.tier);
    printf(" %d",a.speed);
    return 0;
}