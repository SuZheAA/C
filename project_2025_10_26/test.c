#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//验证二维数组传参本质
//void test(int (*p)[5], int r, int c)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < r; i++)
//	{
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", *(*(p + i) + j));
//		}
//		printf("\n");
//	}
//}

//测试函数指针
//void test()
//{
//	printf("hehe\n");
//}

//函数指针应用
//int Add(int x, int y)
//{
//	return x + y;
//}

//模拟计算器
int add(int a, int b)
{
	return a + b;
}
int sub(int a, int b)
{
	return a - b;
}
int mul(int a, int b)
{
	return a * b;
}
int div(int a, int b)
{
	return a / b;
}

int main()
{
	//1.字符指针一般使用方式
	//char ch = 'w';
	//char* pc = &ch;
	//*pc = 'w';
	//return 0;

	//2.字符串指针与数组
	//char arr[10] = "abcdef";
	//char* pstr = arr;
	//printf("%s\n", pstr);
	//*pstr = 'w';
	//printf("%s\n", pstr);

	//3.错误演示
	//char* p = "abcdef";
	//printf("%s\n", p);
	//*p = 'w';
	//printf("%s\n", p);
	//return 0;

	//4.字符指针与字符串
	//const char* pstr = "hello bit.";//这?是把?个字符串放到pstr指针变量?了吗？
	//printf("%s\n", pstr);
	//return 0;

	//5.笔试题
	//char str1[] = "hello bit.";
	//char str2[] = "hello bit.";
	//const char* str3 = "hello bit.";
	//const char* str4 = "hello bit.";
	//if (str1 == str2)
	//	printf("str1 and str2 are same\n");
	//else
	//	printf("str1 and str2 are not same\n");

	//if (str3 == str4)
	//	printf("str3 and str4 are same\n");
	//else
	//	printf("str3 and str4 are not same\n");
	//return 0;

	//6.确认数组指针的类型
	//int arr[10] = {1,2,3,4,5,6,7,8,9,10};
	//int (*p)[10] = &arr;

	//7.验证二维数组传参本质
	//int arr[3][5] = { {1,2,3,4,5}, {2,3,4,5,6},{3,4,5,6,7} };
	//test(arr, 3, 5);
	//return 0;

	//8.测试函数指针
	//printf("test: %p\n", test);
	//printf("&test: %p\n", &test);
	//return 0;

	//9.函数指针应用
	//int(*pf3)(int, int) = Add;
	//printf("%d\n", (*pf3)(2, 3));
	//printf("%d\n", pf3(3, 5));
	//return 0;

	//10.模拟计算器
	int x, y;
	int input = 1;
	int ret = 0;
	int(*p[5])(int x, int y) = { 0, add, sub, mul, div }; //转移表
	do
	{
		printf("*************************\n");
		printf(" 1:add 2:sub \n");
		printf(" 3:mul 4:div \n");
		printf(" 0:exit \n");
		printf("*************************\n");
		printf("请选择：");
		scanf("%d", &input);
		if ((input <= 4 && input >= 1))
		{
			printf("输入操作数：");
			scanf("%d %d", &x, &y);
			ret = (*p[input])(x, y);
			printf("ret = %d\n", ret);
		}
		else if (input == 0)
		{
			printf("退出计算器\n");
		}
		else
		{
			printf("输入有误\n");
		}
	} while (input);
	return 0;
}