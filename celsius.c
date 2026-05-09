#include <stdio.h>

int main(){
    float fahrenheit, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    for (celsius = lower; celsius <= upper; celsius += step){
        fahrenheit = (celsius * 9.0 /5.0) + 32;
        printf("%3.0f\t%6.1f\n", celsius, fahrenheit);
    }
    return 0;

}