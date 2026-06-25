#include<stdio.h>
#include<string.h>
#include<stdbool.h>
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[100];
    }pokemon;

    void change(pokemon* p){
        (*p).hp=70;
        p->hp=70;//dono method same hai
        strcpy(p->name,"raichu");
        return;
    }

    int main(){
        pokemon pikachu={60,70,100,'A',"pikachu"};
        // pokemon pikachu;
        // pikachu.hp=60;
        // pikachu.speed=100;
        // pikachu.attack=19;
        // pikachu.tier='A';
        // strcpy(pikachu.name,"pikachu");
        pokemon* x=&pikachu;
        printf("%d\n",pikachu.hp);
         printf("%d\n",pikachu.attack);
          printf("%d\n",pikachu.speed);
           printf("%s\n",pikachu.name);
         printf("%c\n",pikachu.tier);

        change(&pikachu);
            printf("%d\n",pikachu.hp);
             printf("%d\n",pikachu.attack);
          printf("%d\n",pikachu.speed);
           printf("%s\n",pikachu.name);
         printf("%c\n",pikachu.tier);
         return 0;
    }

    