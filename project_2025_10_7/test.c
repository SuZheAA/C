#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	//1.测试加减号的功能
	//int x = 4 + 22;
	//int y = 61 - 23;
	//printf("%d\n", x);
	//printf("%d\n", y);
	//return 0;

	//2.测试乘号的功能
	//int num = 5;
	//printf("%d\n", num * num); 
	//return 0;

	//3.测试整数除法
	//float x = 6 / 4;
	//int y = 6 / 4;
	//printf("%f\n", x); // 输出 1.000000
	//printf("%d\n", y); // 输出 1
	//return 0;

	//4.测试浮点数除法
	//float x = 6.0 / 4; // 或者写成 6 / 4.0
	//printf("%f\n", x); // 输出 1.500000
	//return 0;

	//5.测试有效数字保留
	//float x = 6.0 / 4; // 或者写成 6 / 4.0
	//printf("%.1f\n", x);
	//return 0;

	//6.自我检测代码
	//int score = 5;
	//score = (score / 20) * 100;
	//printf("%d\n", score);
	//score = 5;
	//score = (score / 20.0) * 100;
	//printf("%d", score);
	//return 0;

	//7.测试取余号
	//int x = 6 % 4;
	//printf("%d", x);
	//return 0;

	//8.测试自增和自减运算符
	//int a = 10;
	//int b = ++a;//++的操作数是a，是放在a的前⾯的，就是前置++
	//printf("a=%d b=%d\n", a, b);
	//a = 10;
	//b = a++;//++的操作数是a，是放在a的后⾯的，就是后置++
	//printf("a=%d b=%d\n", a, b);
	//a = 10;
	//b = --a;//--的操作数是a，是放在a的前⾯的，就是前置--
	//printf("a=%d b=%d\n", a, b);
	//a = 10;
	//b = a--;//--的操作数是a，是放在a的后⾯的，就是后置--
	//printf("a=%d b=%d\n", a, b);
	//return 0;

	//9.测试连续赋值
	//int a = 3;
	//int b = 5;
	//int c = 0;
	//c = b = a + 3;
	//printf("a=%d b=%d c=%d\n", a, b, c);
	//return 0;

	//10.测试复合赋值运算符
	//int a = 10;
	//a += 3;
	//printf("%d\n", a);
	//a -= 2;
	//printf("%d\n", a);
	//a *= 4;
	//printf("%d\n", a);
	//a /= 5;
	//printf("%d\n", a);
	//a %= 6;
	//printf("%d\n", a);
	//return 0;

	//11.测试自动类型转换
	//float PI = 3.14159;
	//int s1, r = 5;
	//double s2;
	//s1 = r * r * PI;
	//s2 = r * r * PI;
	//printf("s1=%d, s2=%f\n", s1, s2);
	//return 0;

	//12.测试强制类型转换
	//int sum = 103;
	//int count = 7;
	//double average;
	//average = (double)sum / count;
	//printf("Average is %lf!\n", average);
	//return 0;

	//13.验证类型转换的临时性
	//double total = 400.8;
	//int count = 5;
	//double unit;
	//int total_int = (int)total;
	//unit = total / count;
	//printf("total=%lf, total_int=%d, unit=%lf\n", total, total_int, unit);
	//return 0;

	//14.测试限制输出宽度
	//printf("%d\n", 123);
	//printf("%5d\n", 123);
	//return 0;

	//15.测试输出正负号
	//printf("%+d\n", 12);
	//printf("%+d\n", -12);
	//return 0;

	//16.测试字符串截断
	//printf("%.5s\n", "hello world");
	//return 0;

	//17.测试scanf函数
	//int score = 0;
	//printf("请输入成绩:");
	//scanf("%d", &score);
	//printf("成绩是：%d\n", score);
	//return 0;

	//18.测试scanf函数返回值
    //int a = 0;
	//int b = 0;
	//float f = 0.0f;
	//int r = scanf("%d %d %f", &a, &b, &f);
	//printf("a=%d b=%d f=%f\n", a, b, f);
	//printf("r = %d\n", r);
	//return 0;

    //19.测试赋值忽略符
	//int year = 0;
	//int month = 0;
	//int day = 0;
	//scanf("%d-%d-%d", &year, &month, &day);
	//printf("%d %d %d\n", year, month, day);
	//return 0;
	int year = 0;
	int month = 0;
	int day = 0;
	scanf("%d%*c%d%*c%d", &year, &month, &day);
	printf("%d %d %d\n", year, month, day);
	return 0;
}