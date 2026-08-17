#include <stdio.h>
#define __DEBUG__

//2.#define应用
//#define MAX 1000
//#define reg register //为 register这个关键字，创建⼀个简短的名字
//#define do_forever for(;;) //⽤更形象的符号来替换⼀种实现
//#define CASE break;case //在写case语句的时候⾃动把 break写上。
// 如果定义的 stuff过⻓，可以分成⼏⾏写，除了最后⼀⾏外，每⾏的后⾯都加⼀个反斜杠(续⾏符)。
//#define DEBUG_PRINT printf("file:%s\tline:%d\t \
// date:%s\ttime:%s\n" ,\
// __FILE__,__LINE__ , \
// __DATE__,__TIME__ )

//3.宏定义举例_1_错误
//#define SQUARE(x) x * x

//4.宏定义举例_1_正确
//#define SQUARE(x) (x) * (x)

//6.宏定义举例_2_错误
//#define DOUBLE(x) (x) + (x)

//7.宏定义举例_2_正确
//#define DOUBLE( x) ( ( x ) + ( x ) )

//9.宏的副作用举例
//#define MAX(a, b) ( (a) > (b) ? (a) : (b) )

//11.##运算符
//#define GENERIC_MAX(type) \
//type type##_max(type x, type y)\
//{ \
// return (x>y?x:y); \
//}
//GENERIC_MAX(int)
//GENERIC_MAX(float)

int main() {
	
	//1.预定义符号使用
	//printf("file:%s line:%d\n", __FILE__, __LINE__);
	//return 0;

	//2.最后一行代码使用
	//DEBUG_PRINT;
	//return 0;

	//5.宏定义使用_1
	//printf("%d\n", SQUARE(5));
	//int a = 4;
	//printf("%d\n", SQUARE(a + 1));
	//return 0;

	//8.宏定义使用_2
	//int a = 5;
	//printf("%d\n", 10 * DOUBLE(a));

	//10.宏的副作用验证
	//int x = 5;
	//int y = 8;
	//int z = MAX(x++, y++);
	//printf("x=%d y=%d z=%d\n", x, y, z);
	//return 0;

	//12.##运算符的使用
	//int m = int_max(2, 3);
	//printf("%d\n", m);
	//float fm = float_max(3.5f, 4.5f);
	//printf("%f\n", fm);
	//return 0;

	//13.条件编译
	int i = 0;
	int arr[10] = { 0 };
	for (i = 0; i < 10; i++)
	{
		arr[i] = i;
		#ifdef __DEBUG__
		printf("%d\n", arr[i]);//为了观察数组是否赋值成功。 
		#endif //__DEBUG__
	}
	return 0;
}