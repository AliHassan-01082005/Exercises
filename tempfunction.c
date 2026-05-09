#include <stdio.h>

float converter(float Fahrenheit);

int main(){
    int i;

    for (i = 0; i <= 300; i += 20){
        printf("%3d, %6.1f\n", i, converter(i));
    }
    return 0;
}

float converter(float Fahrenheit){
    int celsius;

    celsius = (5.0 / 9.0) * (Fahrenheit - 32);

    return celsius;
}