// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter the number of terms:");       ///4,7,10,13,16....
//     scanf("%d",&n);                             ///4+(n-1)*3=3n+1
//     for(int i=4;i<=3*n+1;i=i+3){
//         printf("%d ,",i);
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int n ;                                 //      1
    printf("enter number of lines:");       //    1 2 3
    scanf("%d",&n);                         //  1 2 3 4 5
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=n-i ; j++){ //for spaces
            printf("  ");
        }
        for(int k=1 ; k<=2*i-1 ; k++){
            printf("%d ",k);
        }
    printf("\n");
    }

    return 0 ;
}