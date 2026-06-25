#include<stdio.h>
int main(){
    struct pokemon{
        int age;
        int speed;
        char tier;
    }pikachu,doremon;
    //struct pokemon pikachu;
    pikachu.age=12;
    pikachu.speed=50;
    pikachu.tier='A';
    

    //struct pokemon doremon;
    doremon.age=18;
    doremon.speed=90;
    //doremon.tier='S';
     printf("enter doremon tier:");
    scanf(" %c",&doremon.tier);
    printf(" %c",doremon.tier);
    return 0;
}