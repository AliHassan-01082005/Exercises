#include <stdio.h>

int main(){
    int c; 
    double nl, nt, ns;

    nl = nt = ns = 0;
    while ((c = getchar()) != EOF){
        if (c == '\n')
            nl++;
        else if (c == '\t')
            nt++;
        else if (c == ' ')
            ns++;
    }
    printf("Newlines: %.0f\nTabs: %.0f\nSpaces: %.0f\n", nl, nt, ns);
    return 0;
}