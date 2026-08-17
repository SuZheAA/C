#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	//1.测试if语句功能
	//int num = 0;
	//scanf("%d", &num);
	//if (num % 2 == 1)
	//	printf("%d 是奇数\n", num);
	//return 0;

	//2.测试else功能_1
	//int num = 0;
	//scanf("%d", &num);
	//if (num % 2 == 1)
	//	printf("%d 是奇数\n", num);
	//else
	//	printf("%d 是偶数\n", num);
	//return 0;

	//3.测试else功能_2
	//int age = 0;
	//scanf("%d", &age);
	//if (age >= 18)
	//	printf("成年\n");
	//else
	//	printf("未成年\n");
	//return 0;

	//4.执行多条语句
	//int age = 0;
	//scanf("%d", &age);
	//if (age >= 18) //if 后使⽤{} 控制多条语句-这个块也叫：程序块，或者复合语句
	//{
	//	printf("成年了\n");
	//	printf("可以谈恋爱了\n");
	//}
	//else //else 后使⽤{}控制多条语句-这个块也叫：程序块，或者复合语句
	//{
	//	printf("未成年\n");
	//	printf("不可以早恋哦\n");
	//}
	//return 0;

	//5.嵌套if语句
	//int age = 0;
	//scanf("%d", &age);
	//if (age < 18)
	//	printf("少年\n");
	//else if (age <= 44)
	//	printf("青年\n");
	//else if (age <= 59)
	//	printf("中老年\n");
	//else if (age <= 89)
	//	printf("老年\n");
	//else
	//	printf("老寿星\n");
	//return 0;

	//6.else悬空问题
	//int a = 0;
	//int b = 2;
	//if (a == 1)
	//	if (b == 2)
	//		printf("hehe\n");
	//	else
	//		printf("haha\n");
	//return 0;

	//7.验证关系运算符不可连用
	//int age = 0;
	//scanf("%d", &age);
	//if (18 <= age <= 36)
	//{
	//	printf("青年\n");
	//}
	//return 0;

	//8.上面代码的正确形式
	//int age = 0;
	//scanf("%d", &age);
	//if (age >= 18 && age <= 36)
	//{
	//	printf("⻘年\n");
	//}
	//return 0;

	//9.测试逻辑取反运算符
	//int flag = 0;
	//if (!flag)
	//{
	//	printf("do something\n");
	//}
	//return 0;

	//10.测试switch-case语句
	//int n = 0;
	//scanf("%d", &n);
	//switch (n % 3)
	//{
	//case 0:
	//	printf("整除，余数为0\n");
	//	break;
	//case 1:
	//	printf("余数是1\n");
	//	break;
	//case 2:
	//	printf("余数是2\n");
	//	break;
	//}
	//return 0;

	//11.测试while语句
	//while (1)
	//printf("hehe\n"); //while后边的条件满⾜，死循环的打印hehe
	//return 0;
	
	//12.测试1-10打印
	//int i = 1;
	//while (i <= 10)
	//{
	//	printf("%d ", i);
	//	i = i + 1;
	//}
	//return 0;

	//13.测试for语句
	int i = 0;
	for (i = 1; i <= 10; i++)
	{
		printf("%d ", i);
	}
	return 0;
}