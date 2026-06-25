#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct  pokemon{
    int hp;
    int speed;
    int attack;
    char tier;
    char name[15];
} pokemon;
void fun(pokemon p){
    printf("%d",p.hp);
    return;
}
void change(pokemon p){
    p.hp=70;
    p.attack=60;
    p.speed=1100;
    return;

}
int main(){
//     typedef struct  pokemon{
//     int hp;
//     int speed;
//     int attack;
//     char tier;
//     char name[15];
// } pokemon;
    pokemon pikachu;
    pikachu.hp=60;
    pikachu.attack=50;
    pikachu.speed=100;
    change(pikachu);
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    //fun(pikachu);
    return 0;
}