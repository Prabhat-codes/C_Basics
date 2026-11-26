/* DNA strands: A pairs with T, and G pairs with C.
   For each test, counts the positions where the two strands do not pair up, and
   says whether the number of proteins that can be exchanged is enough to fix them.
   Input: number of tests, then for each: length, exchanges allowed, two strands. */
#include <stdio.h>
#include <ctype.h>

int pairs(char a, char b)
{
    return (a=='A' && b=='T') || (a=='T' && b=='A') ||
           (a=='G' && b=='C') || (a=='C' && b=='G');
}

int main()
{
    char d1[100],d2[100];
    int i,t,l,k,j;

    printf("enter number of test cases ");
    if(scanf("%d",&t)!=1) return 1;

    for(i=0;i<t;i++)
    {
        printf("enter length of strands ");
        if(scanf("%d",&l)!=1 || l<1 || l>99) return 1;
        printf("number of proteins which can be exchanged ");
        if(scanf("%d",&k)!=1) return 1;
        printf("enter dna strand1 ");
        if(scanf("%99s",d1)!=1) return 1;
        printf("enter dna strand2 ");
        if(scanf("%99s",d2)!=1) return 1;

        int cost=0;
        for(j=0;j<l;j++)
        {
            if(!d1[j] || !d2[j] || !pairs(toupper(d1[j]),toupper(d2[j])))
            {
                cost++;
                if(!d1[j] || !d2[j]) break;
            }
        }
        printf("\nmismatches: %d, %s\n",cost,cost<=k ? "can be fixed" : "cannot be fixed");
    }
    return 0;
}
