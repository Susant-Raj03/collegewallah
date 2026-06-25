#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[50];
    }pokemon;
    pokemon a,b;
    a.attack=100;
    a.hp=60;
    a.speed=34;
    a.tier='A';
    
    b=a;
    b.attack=200;
    printf("%d\n",b.attack);
printf("%d",b.speed);
return 0;
}
