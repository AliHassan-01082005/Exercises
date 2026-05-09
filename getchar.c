#include <stdio.h>

int main(){
    int c;
    int eof = ((c = getchar()) != EOF);

    while ((c = getchar()) != EOF){
        putchar(c);
    }
    printf("%d\n", eof);
    return 0;
}