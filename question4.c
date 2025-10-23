#include <stdio.h>

float toKelvin(float celsius) {
    float kelvin = celsius + 273.15;
    printf("Temperature in Kelvin: %.4f\n", kelvin);
    return kelvin;
}

int main() {
    float celsius;

   
