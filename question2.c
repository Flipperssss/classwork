#include <stdio.h>

#define DISCOUNT_RATE 0.10

int main(){
	float original,  discounted, final;

	printf("Enter the original price: ");
		scanf("%f", &original);

	discounted = original * DISCOUNT_RATE;
	final = original - discounted;

	printf("Discounted amout: %.2f\n", discounted);
	printf("Final price: %.2f\n", final);

	return 0;

}
