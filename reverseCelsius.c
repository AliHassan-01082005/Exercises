#include <stdio.h>

int main(){
    //Declaring variables
    float fahrenheit, celsius;
    float lower, upper, step;

    //Assigning values to variables
    lower = 0; 
    upper = 300;
    step = 20;

    //Printing from 300 down to 0 in fahrenheit and celsius
    printf("Celsius\tFahrenheit\n");
    for (celsius = upper; celsius >= lower; celsius -= step){
        fahrenheit = (celsius * 9.0 /5.0) + 32;
        printf("%3.0f\t%6.1f\n", celsius, fahrenheit);
    }
    return 0;

}