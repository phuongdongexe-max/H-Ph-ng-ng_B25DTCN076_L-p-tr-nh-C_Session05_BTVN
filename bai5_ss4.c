#include <stdio.h>
#define base_fare 20000.0

int main() {
    int age;
    float payment_percentage;
    float actual_amount;
    printf("Enter your age: ");
    scanf ("%d", &age);
    if (age < 0 || age > 100) { 
        printf("Invalid Error.\n");
        return 1;
    }
    if (age < 6) {
        payment_percentage = 0.0;
    } else if (age <= 18) {
        payment_percentage = 0.50;
    } else if (age <= 60) {
        payment_percentage = 1.0;
    } else {
	  age > 60;
        payment_percentage = 0.70;
    }
    actual_amount = base_fare * payment_percentage;
    if (payment_percentage == 0.0) {
        printf("Free.\n");
        printf("Actual amount: 0 VND\n");
    } else {
        printf("Actual amount: %.0f VND\n", actual_amount);
    }
    return 0;
}
