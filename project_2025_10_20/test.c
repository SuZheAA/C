#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int count = 0;
//求阶乘
//int Fact(int n)
//{
//	if (n == 0)
//		return 1;
//	else
//		return n * Fact(n - 1);
//}

//求阶乘优化
int Fact(int n)
{
	int i = 0;
	int ret = 1;
	for (i = 1; i <= n; i++)
	{
		ret *= i;
	}
	return ret;
}

//打印数字
void Print(int n)
{
	if (n > 9)
	{
		Print(n / 10);
	}
	printf("%d ", n % 10);
}

//求裴波那契数字
//int Fib(int n)
//{
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);
//}

//计算运算次数
//int Fib(int n)
//{
//	if (n == 3)
//		count++;//统计第3个斐波那契数被计算的次数
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);
//}

//迭代实现求斐波那契数
int Fib(int n)
{
	int a = 1;
	int b = 1;
	int c = 1;
	while (n > 2)
	{
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	return c;
}

int main()
{
	//1.介绍递归和死递归
	//printf("hehe\n");
	//main();//main函数中⼜调⽤了main函数
	//return 0;

	//2.求阶乘
	//int n = 0;
	//scanf("%d", &n);
	//int ret = Fact(n);
	//printf("%d\n", ret);
	//return 0;

	//3.打印每位数字
	//int m = 0;
	//scanf("%d", &m);
	//Print(m);
	//return 0;

	//4.求裴波那契数字
	//int n = 0;
	//scanf("%d", &n);
	//int ret = Fib(n);
	//printf("%d\n", ret);
	//return 0;

	//5.计算运算次数
	int n = 0;
	scanf("%d", &n);
	int ret = Fib(n);
	printf("%d\n", ret);
	printf("\ncount = %d\n", count);
	return 0;
}