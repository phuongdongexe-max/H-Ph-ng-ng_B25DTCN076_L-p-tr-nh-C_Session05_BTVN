#include <stdio.h>
int main (){
	float en, paid;
	printf ("enter en: ");
	scanf  ("%f", &en);
	if (en <= 10) {
		paid = en * 6000;
	} else if (en <= 20) {
		paid = en * 6000 + (en-10) * 7000;
	} else if  (en <= 30) {
		paid = 10 * 6000 + 10 * 7000 + (en-20) * 8500; 
	} else if (en > 30) {
		paid = 10 * 6000 + 10 * 7000 + 10 * 8500 + (en-30) * 10000;
	}
printf ("paid %.f VND", paid);
	return 0;
}
