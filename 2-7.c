#include <stdio.h>
#include <float.h>

int main_7()
{
	//浮点 上溢overflow，输出inf，infinity无限
	float max_float = FLT_MAX;
	float overflow = max_float * 1000.0f; //浮点数
	
	//下溢underflow
	float min_float = FLT_MIN;
	float underflow = FLT_MIN / 1000.0f; //浮点数

	printf("Maximum Float : %e\n", max_float);
	printf("Overflow : %e\n", overflow);

	printf("Minimum Positive Float : %e\n", min_float );
	printf("Underflow : %e\n", underflow);


	return 0;
}