#include <stdio.h>
int main() {
	int x, y;
	printf ("enter x, y: ");
	scanf  ("%d %d", &x,&y);
	if (x - y > 0) {
		printf ("x is max");
	} else {
		printf ("y is max");
	}
	return 0;
}
