#include <stdio.h>
int main () {
	float average;
	printf ("Enter average (0 to 10): ");
	if (scanf ("%f", &average) != 1) {
        printf ("Invalid input format.\n");
        return 1;
    }
	if (average > 10 || average < 0) {
		printf ("Invalid value (must be between 0 and 10).\n");
	} else if (average >= 8) {
		printf ("Elite.\n");
	} else if (average >= 6.5) {
		printf ("Good.\n");
	} else if (average >= 5){
		printf ("Need more effort.\n");
	} else { // average < 5
		printf ("Bad.\n");
	}
	return 0;
}
