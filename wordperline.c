#include <stdio.h>

#define IN 1 //inside the word
#define OUT 0 //outside the word

//Program to print one word per line

int main(){
    int c, state;

    state = OUT;

    while((c = getchar()) != EOF){
        if (c == ' ' || c == '\n' || c == '\t')
            state = OUT;
        else if (state == OUT){
            state = IN;
            printf("\n");
            putchar(c);
        }
        else
            putchar(c); 
    }
    printf("\n");
    return 0;
}