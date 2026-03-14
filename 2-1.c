#include <stdio.h>

int main_1(void)
{
	printf("请输入金额\n");

	int price;

	scanf_s("%d", &price);

	printf("找零金额为 %d\n",100 - price);

	return 0;
}