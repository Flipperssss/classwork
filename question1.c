#include <stdio.h>
#include <math.h>

int main() {
	double input, result;

	printf("Enter a number: ");
		scanf("%lf", &input);

	if (input < 0) {
		printf("Not possible");
	}else {
		result = sqrt(input);
			printf("Square root of %.2lf is %.2lf", input, result);
	
	}
	return 0;
}
