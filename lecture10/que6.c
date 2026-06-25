#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
        char name[50];
        int age;
        int noofmatch;
        float average;
        
    }cricketer;
    //struct pokemon pikachu;
    cricketer arr[2];
    
    for(int i=0;i<2;i++){
     scanf("%s",arr[i].name);
     scanf("%d",&arr[i].age);
     scanf("%d",&arr[i].noofmatch);
     scanf("%f",&arr[i].average);
    }
    
   
 for(int i=0;i<2;i++){
    // puts(arr[i].name);
     printf("name:%s\n",arr[i].name);
     printf("age:%d\n",arr[i].age);
     printf("no of matches:%d\n",arr[i].noofmatch);
     printf("average :%f\n",arr[i].average);
     printf("\n");
    }
    
    
  
    return 0;
}