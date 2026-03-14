#include <stdio.h>
int main_6_1(void)
{
	/*精度
	单精度float  float length = 1.2f;     printf("length = %.2f"); 小数点后两位
	双精度double double length = 1.2;  */

	float num = 123.456f;
	
	//%f
	printf("Using %%f : %f\n", num);//printf中想输出" %f "这个文本, 要打%%f
	//%e %E 科学计数法格式化输出
	printf("Using %%e : %e\n", num);
	printf("Using %%E : %E\n", num);
	//%a %A 十六进制浮点数 p计数法
	printf("Using %%a : %a\n", num);
	printf("Using %%A : %A\n", num);

	return 0;
}