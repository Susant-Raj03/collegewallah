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
    //struct pokemon pikachu;
    pokemon arr[3];
    
    arr[0].hp=100;
    arr[0].speed=50;
    arr[0].attack=30;
    arr[0].tier='A';
    strcpy(arr[0].name,"charizard");
    
    arr[1].hp=100;
    arr[1].speed=50;
    arr[1].attack=30;
    arr[1].tier='A';
    strcpy(arr[1].name,"charizard");

    arr[2].hp=100;
    arr[2].speed=50;
    arr[2].attack=30;
    arr[2].tier='A';
    strcpy(arr[2].name,"charizard");

    for(int i=0;i<3;i++){
     printf(" %d\n",arr[i].hp);
     printf(" %d\n",arr[i].speed);
      printf(" %d\n",arr[i].attack);
       printf(" %c\n",arr[i].tier);
        printf(" %s\n",arr[i].name);
    }
  
    return 0;
}