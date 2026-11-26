#include <stdio.h>

struct point{
    int x;
    int y;
};

/* A rectangle is described by two opposite corners. */
struct rect{
    struct point p1;
    struct point p2;
};

typedef struct rect rt;

struct point makepoint(int x,int y){
    struct point p;
    p.x=x;
    p.y=y;
    return p;
}

int main(){
    int m,n;
    printf("Two numbers");
    if(scanf("%d%d",&m,&n)!=2) return 1;
    struct point f=makepoint(m,n);
    printf("%d, %d",f.x,f.y);
    return 0;
}
