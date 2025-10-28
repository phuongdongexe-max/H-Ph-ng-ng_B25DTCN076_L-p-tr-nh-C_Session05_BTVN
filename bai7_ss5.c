#include <stdio.h>
int main () {
	system ("color 0E");
	char ch;
	printf ("enter ch: ");
	scanf  ("%c", &ch);
	if (65 <= ch && ch <=90) {
		ch = ch + 32;
		printf ("%c", ch);
	} else if (97 <= ch && ch <=122) {
		ch = ch - 32;
		printf ("%c", ch);
		 system("Color D1");
	} else {
		printf ("not word");
	}	
	return 0;
}
