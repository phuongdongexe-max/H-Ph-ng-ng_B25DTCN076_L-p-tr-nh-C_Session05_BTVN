#include<stdio.h>
int main(){
	float a, b, x;
	printf("enter a, b: ");
	scanf("%f %f", &a, &b);
	if(a == 0 && b == 0){
		printf("the equation has infinite solutions.\n");
	} else if (a == 0 && b != 0){
		printf("unsolved equation.\n");
	} else {
		x = -b/a;
		printf ("equation with unique solution: x = %.f", x);
	}
	return 0;
}
