#include <stdio.h>
int main_4(void)
{
	int a = 10;
	
	printf("a++ = %d\n", a++);//10 a++先记录当前值，或者说是原来的值，然后a+1
	printf("a = %d\n", a);    //11   此时a=11

	printf("++a = %d\n", ++a);//12  ++a记录a+1后的值，经过上一步初始a变为11
	printf("a = %d\n", a);    //12  

	//同理 count-- , --count

	return 0;
}