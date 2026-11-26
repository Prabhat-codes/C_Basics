/* Removes repeated values from a linked list.
   Input: how many numbers, then the numbers. */
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

void removeDuplicates(struct Node *start)
{
    struct Node *ptr1, *ptr2, *dup;
    ptr1 = start;

    /* Pick elements one by one */
    while (ptr1 != NULL && ptr1->next != NULL)
    {
        ptr2 = ptr1;

        /* Compare the picked element with rest
           of the elements */
        while (ptr2->next != NULL)
        {
            /* If duplicate then delete it */
            if (ptr1->data == ptr2->next->data)
            {
                /* sequence of steps is important here */
                dup = ptr2->next;
                ptr2->next = ptr2->next->next;
                free(dup);
            }
            else /* This is tricky */
                ptr2 = ptr2->next;
        }
        ptr1 = ptr1->next;
    }
}

int main(){
    int n;
    struct Node *start=NULL, **end=&start;
    if(scanf("%d",&n)!=1) return 1;
    for(int i=0;i<n;i++){
        struct Node *node=malloc(sizeof *node);
        if(node==NULL || scanf("%d",&node->data)!=1) return 1;
        node->next=NULL;
        *end=node;
        end=&node->next;
    }

    removeDuplicates(start);

    while(start!=NULL){
        struct Node *next=start->next;
        printf("%d ",start->data);
        free(start);
        start=next;
    }
    printf("\n");
    return 0;
}
