#include <stdio.h>
int main_6(void)
{
	float temperature = 34.5f;  //float类型后加f  eg:12.21f,  x:12f 报错 

	float humidity = 48.3f;

	float speed_of_sound = 345.2e2f;  // 345.2 * 10^2 科学计数法

	/*反面典型 1，2
	int a, b, c;    
	int a = 1, b = 2;     不为整体、含糊*/

	//正面  变量名应有意义，无意义不需要被定义   长宽高明显为整体
	float length = 12.34f, width = 23.45f, higtht = 34.56f;

	printf("Tempreture = %f\n", temperature);
	printf("Humidity = %f\n", humidity);
	printf("Speed of sound = %f\n", speed_of_sound);
	printf("Demonsions = %f x %f x %f\n", length, width, higtht);

	//丢失精度

	return 0;
}