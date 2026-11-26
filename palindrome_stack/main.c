/* Checks whether a word is a palindrome: popping it off a stack reverses it. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define S 100
char s[S];
int top=-1;

void push(char item){
    if(top==S-1){
        printf("Stack overflow");
        return;
    }
    top=top+1;
    s[top]=item;
}
char pop(){
    if(top==-1)
        return 0;
    char it=s[top];
    top=top-1;
    return(it);
}
void display(){
    if(top==-1){
        printf("error");
        return;
    }
    for(int i=0;i<=top;i++){
        printf("Position : %d Data : %c \n",i,s[i]);
    }
}
int main(){
    char word[S],reversed[S];
    printf("Enter a word to check please ");
    if(scanf("%99s",word)!=1) return 1;
    int length=strlen(word);
    printf("\nThe word that you entered was : %s",word);

    for(int i=0;i<length;i++){
        push(word[i]);
    }
    for(int i=0;i<length;i++){
        reversed[i]=pop();
    }
    reversed[length]='\0';

    printf("\nThe word that you get is: %s\n",reversed);
    if(strcmp(word,reversed)==0){
        printf("\nPALINDROME");
    }
    else
        printf("\nNOT A PALINDROME");

    return 0;
}
