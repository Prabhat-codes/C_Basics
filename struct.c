#include <stdio.h>

struct point{
    int x;
    int y;
};

typedef struct point pt;

struct rect{
    pt p1;
    pt p2;
};

typedef struct rect rt;

pt makepoint(int x,int y){
    pt p;
    p.x=x;
    p.y=y;
    return p;
}

int main(){
    int m,n;
    printf("Two numbers");
    if(scanf("%d%d",&m,&n)!=2) return 1;
    pt f=makepoint(m,n);
    printf("%d, %d",f.x,f.y);
    return 0;
}
