#include <stdio.h>
int main() {
    double a, b;
    char o;
    double result;
    int ok = 1;
    printf("a: ");
    scanf("%lf", &a);
    printf("b: ");
    scanf("%lf", &b);
    printf("(+, -, *, /): ");
    scanf(" %c", &o);
    switch (o) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
            
        case '/':
            if (b == 0) {
                printf("Error: \n");
                ok = 0;
            } else {
                result = a / b;
            }
            break;
            
        default:
            printf("Error.\n");
            ok = 0;
            break;
    }
    if (ok == 1) {
        printf("Result\n");
        printf("%.2lf %c %.2lf = %.2lf\n", a, o, b, result);
    }
    return 0;
}
