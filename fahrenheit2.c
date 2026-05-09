#include <stdio.h>

int main(){
    float upper, lower, step;
    float fahrenheit, celsius;

    upper = 300;
    lower = 0;
    step = 20;

    printf("Fahrenheit\tCelsius\n");
    for(fahrenheit = lower; fahrenheit <= upper; fahrenheit += step){
        celsius = (5.0/9.0) * (fahrenheit - 32);
        printf("\t%3.0f\t%6.1f\n", fahrenheit, celsius);
    }
    return 0;
}