#include <stdio.h>
#include <float.h>

int main_8(void)
{
	//float 快，瘦，丢失精度    double胖


	float float_num = 1.0f / 3.0f;
	double double_num = 1.0 / 3.0;

	printf("Float precision : %.20f\n", float_num);
	printf("Double precision : %.20lf\n", double_num);

	printf("Define max precision for float : %d\n", FLT_DIG); //6位
	printf("Define max precision for double : %d\n", DBL_DIG); //15位
	

	return 0;
}