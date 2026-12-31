#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//定义加法函数
int Add(int x, int y)
{
	int z = 0;
	z = x + y;
	return z;
}

//定义数组设置函数
void set_arr(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		arr[i] = -1;
	}
}

//定义数组打印函数
void print_arr(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

//判断是否是闰年
int is_leap_year(int y)
{
	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
		return 1;
	else
		return 0;
}

//获取某年某月的天数
int get_days_of_month(int y, int m)
{
	int days[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	int day = days[m];
	if (is_leap_year(y) && m == 2)
		day += 1;

	return day;
}

int main()
{
	//1.调用整型加法函数
	//int a = 0;
	//int b = 0;
	////输⼊
	//scanf("%d %d", &a, &b);
	////调⽤加法函数，完成a和b的相加
	////求和的结果放在r中
	//int r = Add(a, b);
	////输出
	//printf("%d\n", r);
	//return 0;

	//2.调用数组操作函数
	//int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//set_arr(arr, sz);//设置数组内容为-1
	//print_arr(arr, sz);//打印数组内容
	//return 0;

	//3.判断某年某月的天数
	//int y = 0;
	//int m = 0;
	//scanf("%d %d", &y, &m);
	//int d = get_days_of_month(y, m);
	//printf("%d\n", d);
	//return 0;

	//4.测试函数链式访问
	printf("%d\n", strlen("abcdef"));//链式访问
	return 0;
}