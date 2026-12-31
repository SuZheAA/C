#define _CRT_SECURE_NO_WARNINGS 1
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main()
{
	//1.测试while循环中的break语句作用
	//int i = 1;
	//while (i <= 10)
	//{
	//	if (i == 5)
	//		break;//当i等于5后，就执⾏break，循环就终⽌了
	//	printf("%d ", i);
	//	i = i + 1;
	//}
	//return 0;

	//2.测试while循环中的continue语句作用
	//int i = 1;
	//while (i <= 10)
	//{
	//	if (i == 5)
	//		continue;
	//	//当i等于5后，就执⾏continue，直接跳过continue的代码，去循环的判断的地⽅
	//	//因为这⾥跳过了i = i+1，所以i⼀直为5，程序陷⼊和死循环
	//	printf("%d ", i);
	//	i = i + 1;
	//}
	//return 0;

	//3.测试for循环中的break语句作用
	//int i = 1;
	//for (i = 1; i <= 10; i++)
	//{
	//	if (i == 5)
	//		break;
	//	printf("%d ", i);
	//}
	//return 0;

	//4.测试for循环中的continue语句作用
	//int i = 1;
	//for (i = 1; i <= 10; i++)
	//{
	//	if (i == 5)
	//		continue;//这⾥continue跳过了后边的打印，来到了i++的调整部分
	//	printf("%d ", i);
	//}
	//return 0;

	//5.测试do-while循环中的break语句作用
	//int i = 1;
	//do
	//{
	//	if (i == 5)
	//		break;
	//	printf("%d ", i);
	//	i = i + 1;
	//} while (i <= 10);
	//return 0;

	//6.测试do-while循环中的continue语句作用
	//int i = 1;
	//do
	//{
	//	if (i == 5)
	//		continue;
	//	printf("%d ", i);
	//	i = i + 1;
	//} while (i <= 10);
	//return 0;

	//7.通过找100-200内的质数来测试循环嵌套
	//int i = 0;
	//循环产⽣100~200的数字
	//for (i = 100; i <= 200; i++)
	//{
	//	//判断i是否为素数
	//	//循环产⽣2~i-1之间的数字
	//	int j = 0;
	//	int flag = 1;//假设i是素数
	//	for (j = 2; j < i; j++)
	//	{
	//		if (i % j == 0)
	//		{
	//			flag = 0;
	//			break;
	//		}
	//	}
	//	if (flag == 1)
	//		printf("%d ", i);
	//}
	//return 0;

	//8.测试goto语句
//	printf("hehe\n");
//	goto next;
//	printf("haha\n");
//
//next:
//	printf("跳过了haha的打印\n");
//	return 0;

	//9.测试rand函数生成随机数
	//printf("%d\n", rand());
	//printf("%d\n", rand());
	//printf("%d\n", rand());
	//printf("%d\n", rand());
	//printf("%d\n", rand());
	//return 0;

	//10.修改srand参数来优化rand取随机数
	//使⽤time函数的返回值设置种⼦
	//因为srand的参数是unsigned int类型，我们将time函数的返回值强制类型转换
	srand((unsigned int)time(NULL));
	printf("%d\n", rand());
	printf("%d\n", rand());
	printf("%d\n", rand());
	printf("%d\n", rand());
	printf("%d\n", rand());
}