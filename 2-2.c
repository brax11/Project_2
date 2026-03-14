#include <stdio.h>

int main_2(void)
{
	
	int price;

	printf("ÇëÊäÈë½ğ¶î :");

	scanf_s("%d", &price);

	int change = 100 - price;

	printf("ÕÒÄú %d Ôª\n",change);


	return 0;
}