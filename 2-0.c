#include <stdio.h>

int main_0(void)
{
	//输入输出  
	
	printf("Please input number\n");

	int number1, number2, number3;

	scanf_s("%d %d %d",&number1, &number2, &number3);//对应

	printf("Your number is = %d + %d + %d = %d",
		number1, number2, number3, number1 + number2 + number3 );

	return 0;
}