#include <stdio.h>

int main(){
    int upper, lower, step;
    int fahr, celc;

    upper = 300;
    lower = 0;
    step = 20;

    fahr = lower;
    while (fahr <= upper)
    {
        celc = 5 *(fahr - 32) / 9;
        printf("%d\t%d\n", fahr, celc);
        fahr += step;
    }
    return 0;
}