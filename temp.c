#include <stdio.h>

void celsiusToFahrenheit() {
    double c;
    printf("Enter temperature in Celsius: ");
    scanf("%lf", &c);
    double f = (c * 9.0/5.0) + 32;
    printf("Temperature in Fahrenheit: %.2lf°F\n", f);
}

void fahrenheitToCelsius() {
    double f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &f);
    double c = (f - 32) * 5.0/9.0;
    printf("Temperature in Celsius: %.2lf°C\n", c);
}

int main() {
    int choice;

    printf("Temperature Converter\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        celsiusToFahrenheit();
    } else if (choice == 2) {
        fahrenheitToCelsius();
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}
