#include <stdio.h>
int main_5(void)
{
	printf("«Î ‰»Îa°¢bµƒ÷µ\n");

	int a;
	int b;

	scanf_s("%d %d", &a, &b);

	printf("%d + %d = %d\n", a, b, a + b);
	printf("%d - %d = %d\n", a, b, a - b);
	printf("%d x %d = %d\n", a, b, a * b);
	printf("%d / %d = %d\n", a, b, a / b);

	return 0;
}