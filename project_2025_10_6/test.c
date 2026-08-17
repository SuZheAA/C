#include <stdio.h>
int global = 2023; //全局变量
int n = 2025;
int main()
{
	//1.sizeof作用
	//int a = 10;
	//printf("%zd\n", sizeof(a));
	//printf("%zd\n", sizeof a);//a是变量的名字，可以省略掉sizeof后边的()
	//printf("%zd\n", sizeof(int));
	//printf("%zd\n", sizeof(3 + 3.5));
	//return 0;

	//2.各种数据类型大小
	//printf("%zd\n", sizeof(char));
	//printf("%zd\n", sizeof(_Bool));
	//printf("%zd\n", sizeof(short));
	//printf("%zd\n", sizeof(int));
	//printf("%zd\n", sizeof(long));
	//printf("%zd\n", sizeof(long long));
	//printf("%zd\n", sizeof(float));
	//printf("%zd\n", sizeof(double));
	//printf("%zd\n", sizeof(long double));
	//return 0;

	//3.验证sizeof中表达式不计算
	//short s = 2;
	//int b = 10;
	//printf("%d\n", sizeof(s = b + 1));
	//printf("s = %d\n", s);
	//return 0;

	//4.全局变量和局部变量的区别
	//int local = 2018;//局部变量
	//printf("%d\n", local);
	//printf("%d\n", global);
	//return 0;
	
	//5.验证同名的局部变量和全局变量调用情况
	int n = 2024;
	printf("%d\n", n);
	return 0;
}