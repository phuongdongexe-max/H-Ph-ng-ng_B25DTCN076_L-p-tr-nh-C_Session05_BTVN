#include <stdio.h>
#define l_1 1500.0
#define l_2 2000.0
#define l_3 2500.0
#define l_4 3000.0
int main() {
    int en;
    int object;
    double paid_lv = 0.0;
    double surcharge;
    double total;
    double sur_percent = 0.0;
    printf("Scan electric number used (kWh): ");
    if (scanf("%d", &en) != 1 || en < 0) {
        printf("Error.\n");
        return 1;
    }
    printf("Object (1: Home, 2: business, 3: product): ");
    scanf("%d", &object);
    if (object < 1 || object > 3) {
        printf("Error.\n", object);
        return 1;
    }
    int eu = en;
    if (eu > 200) {
        int e4 = eu - 200;
        paid_lv += e4 * l_4;
        eu = 200;
    }
    if (eu > 100) {
        int e3 = eu - 100;
        paid_lv += e3 * l_3;
        eu = 100;
    }
    if (eu > 50) {
        int e2 = eu - 50;
        paid_lv += e2 * l_2;
        eu = 50;
    }
    if (eu > 0) {
        paid_lv += eu * l_1;
    }
    switch (object) {
        case 1:
            sur_percent = 0.05;
            break;
        case 2:
            sur_percent = 0.10;
            break;
        case 3:
            sur_percent = 0.08;
            break;
    }
    surcharge = paid_lv * sur_percent;
    total = paid_lv + surcharge;
    printf("Total: %.0lf VND\n", total);
    return 0;
}
