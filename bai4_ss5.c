#include <stdio.h>
int main() {
    float income, tax_rate, tax_amount;
    printf("Enter monthly income (VND): ");
    scanf("%f", &income);
    if (income < 0) {
        printf("Value error.\n");
        return 1;
    }
    if (income <= 5000000) {
        tax_rate = 5;
    } else if (income <= 10000000) {
        tax_rate = 10;
    } else { // income > 10000000
        tax_rate = 15;
    }
    tax_amount = income * (tax_rate / 100.0);
	    printf("Tax amount: %.2f VND\n", tax_amount);
    return 0;
}
