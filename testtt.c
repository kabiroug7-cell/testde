#include <stdio.h>
int main(){
    int N,i,j,m;
     do{
        printf("saisir un entier positif:");
        scanf("%d",&N);
     }while(N<=0);
     for (i = 1; i <= N; i++) {
         printf("\nTable de multiplication de %d:\n", i);
     }return 0 ;
}
