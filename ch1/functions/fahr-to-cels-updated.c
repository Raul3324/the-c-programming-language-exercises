#include <stdio.h>

int fahr_to_cels(int fahr);

int main()
{
	int fahr, celsius;
	int lower, upper, step;

	lower = 0;
	upper = 300;
	step = 20;

	fahr = lower;
	while (fahr <= upper) {
		celsius = fahr_to_cels(fahr);
		printf("%d\t%d\n", fahr, celsius);
		fahr = fahr + step;
	}
}

int fahr_to_cels(int fahr) {
	int celsius;
	celsius = 5 * (fahr - 32) / 9;
	return celsius;
}