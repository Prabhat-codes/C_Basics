/* Stores a 2D array with malloc and prints its largest number. */
#include <stdio.h>
#include <stdlib.h>

#define mall(p,n,type)\
p=(type*)malloc((n)*sizeof(type));\
if(p==NULL)\
{\
    printf("Insuffecient space");\
    exit(1);\
}

int main()
{
    printf("Enter number of rows and columns ");
    int r,c;
    if(scanf("%d %d",&r,&c)!=2 || r<1 || c<1) return 1;
    int **p;
    mall(p,r,int*);

    for(int i=0;i<r;i++){
        mall(p[i],c,int);
    }

    printf("\n Enter numbers please ");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(scanf("%d",&p[i][j])!=1) return 1;
        }
    }

    int max=p[0][0];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(p[i][j]>max){
                max=p[i][j];
            }
        }
    }
    printf("\n Maximum number: %d",max);

    for(int i=0;i<r;i++){
        free(p[i]);
    }
    free(p);
    return 0;
}
