#include<stdio.h>
#include<string.h>
#include<stdbool.h>
struct student{
    int rno;
    char name[20];
    char dept[20];
    char course[30];
    int yearofjoining;
};
void check(struct student s1,struct student s2){
 if(strcmp(s1.dept,s2.dept)==0){
    printf("both students have same department\n");
 }else{
    printf("both have diff dept\n");
 }
}
int main(){
    struct student s1,s2;
    printf("enter details of student 1:\n");
    printf("roll no:");
    scanf("%d",&s1.rno);
    //getchar();
    printf("name:");
    scanf("%s",s1.name);
    //gets(s1.name);
    printf("dept:");
    scanf("%s",s1.dept);
    gets(s1.dept);
    printf("course:");
    scanf("%s",s1.course);
    gets(s1.course);
    printf("year of joining");
    scanf("%d",&s1.yearofjoining);
    getchar();

    printf("enter details of student 2:\n");
    printf("roll no:");
    scanf("%d",&s2.rno);
    //getchar();
    printf("name:");
    scanf("%s",s2.name);
    //gets(s1.name);
    printf("dept:");
    scanf("%s",s2.dept);
    gets(s2.dept);
    printf("course:");
    scanf("%s",s2.course);
    gets(s2.course);
    printf("year of joining");
    scanf("%d",&s2.yearofjoining);
    getchar();
    check(s1,s2);
return 0;
}
