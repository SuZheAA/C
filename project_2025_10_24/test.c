#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <assert.h>

//代码1 - 测试⽆const修饰的情况
//void test1()
//{
//	int n = 10;
//	int m = 20;
//	int* p = &n;
//	printf("%d\n", *p);
//	*p = 20;//ok?
//	printf("%d\n", *p);
//	p = &m; //ok?
//	printf("%d\n", *p);
//}
//
//代码2 - 测试const放在*的左边情况
//void test2()
//{
//	int n = 10;
//	int m = 20;
//	int const* p = &n;
//	printf("%d\n", *p);
//	//*p = 20;//error
//	p = &m; //ok
//	printf("%d\n", *p);
//}
//
//代码3 - 测试const放在*的右边情况
//void test3()
//{
//	int n = 10;
//	int m = 20;
//	int* const p = &n;
//	*p = 20; //ok
//	printf("%d\n", *p);
//	p = &m; //error
//}
//
//代码4 - 测试*的左右两边都有const
//void test4()
//{
//	int n = 10;
//	int m = 20;
//	int const* const p = &n;
//	*p = 20; //error
//	p = &m; //error
//}

//自写strlen函数
//int my_strlen(char* s)
//{
//	char* p = s;
//	while (*p != '\0')
//		p++;
//	return p - s;
//}

//指针空间释放形成野指针
//int* test()
//{
//	int n = 100;
//	return &n;
//}

//my_strlen函数优化
//size_t my_strlen(const char* str)
//{
//	size_t count = 0;
//	assert(str);
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}

//错误交换函数
//void Swap1(int x, int y)
//{
//	int tmp = x;
//	x = y;
//	y = tmp;
//}

//正确交换函数
void Swap2(int* px, int* py)
{
	int tmp = 0;
	tmp = *px;
	*px = *py;
	*py = tmp;
}

int main()
{
	
	//1.得到a的地址
	//int a = 10;
	//&a;//取出a的地址
	//printf("%p\n", &a);
	//return 0;
	
	//2.引入指针变量
	//int a = 10;
	//int* pa = &a;//取出a的地址并存储到指针变量pa中
	//return 0;

	//3.测试解引用操作符
	//int a = 100;
	//int* pa = &a;
	//*pa = 0;
	//return 0;

	//4.测试指针变量大小
	//printf("%zd\n", sizeof(char*));
	//printf("%zd\n", sizeof(short*));
	//printf("%zd\n", sizeof(int*));
	//printf("%zd\n", sizeof(double*));
	//return 0;

	//5.对比不同指针类型差异1
	//int n = 0x11223344;
	//int* pi = &n;
	//*pi = 0;
	//return 0;

	//6.对比不同指针类型差异2
	//int n = 0x11223344;
	//char* pc = (char*)&n;
	//*pc = 0;
	//return 0;

	//7.指针加减整数运算
	//int n = 10;
	//char* pc = (char*)&n;
	//int* pi = &n;
	//printf("%p\n", &n);
	//printf("%p\n", pc);
	//printf("%p\n", pc + 1);
	//printf("%p\n", pi);
	//printf("%p\n", pi + 1);
	//return 0;

	//8.void*指针
	//int a = 10;
	//void* pa = &a;
	//void* pc = &a;
	//return 0;

	//9.const关键字的作用
	//const int a = 10;
	//a = 20;
	//printf("%d", a);
	//return 0;

	//10.const是否将变量变为常量
	//const int a = 10;
	//int arr[a] = { 0 };
	//printf("%d", a);
	//return 0;

	//11.通过地址修改const变量的值
	//const int n = 0;
	//printf("n = %d\n", n);
	//int* p = &n;
	//*p = 20;
	//printf("n = %d\n", n);
	//return 0;

	//12.测试const修饰指针
	//测试⽆const修饰的情况
	//test1();
	//测试const放在*的左边情况
	//test2();
	//测试const放在*的右边情况
	//test3();
	//测试*的左右两边都有const
	//test4();
	//return 0;

	//13.指针加减整数运算分析
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//int* p = &arr[0];
	//int i = 0;
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//for (i = 0; i < sz; i++)
	//{
	//	printf("%d ", *(p + i));//p+i 这⾥就是指针+整数
	//}
	//return 0;

	//14.指针减指针运算分析
	//int arr[10] = { 0 };
	//printf("%d\n", &arr[9] - &arr[0]);
	//return 0;

	//15.测试strlen函数
	//char ch[] = "hello world";
	//printf("%d\n", strlen(ch));
	//return 0;

	//16.自己实现strlen函数测试
	//printf("%d\n", my_strlen("abc"));
	//return 0;
	
	//17.指针关系运算测试
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//int* p = &arr[0];
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//while (p < arr + sz) //指针的⼤⼩⽐较
	//{
	//	printf("%d ", *p);
	//	p++;
	//}
	//return 0;

	//18.未初始化形成野指针
	//int* p;//局部变量指针未初始化，默认为随机值
	//*p = 20;
	//return 0;
	
	//19.越界访问形成野指针
	//int arr[10] = { 0 };
	//int* p = &arr[0];
	//int i = 0;
	//for (i = 0; i <= 11; i++)
	//{
	//	//当指针指向的范围超出数组arr的范围时，p就是野指针
	//	*(p++) = i;
	//}
	//return 0;

    //20.指针指向空间释放形成野指针
	//int* p = test();
	//printf("%d\n", *p);
	//return 0;

	//21.指针初始化
	//int num = 10;
	//int* p1 = &num;
	//int* p2 = NULL;
	//return 0;

    //22.测试断言
	//int* p = NULL;
	//assert(p != NULL); //断言失败，程序崩溃
	//return 0;

	//23.my_strlen优化函数测试
	//size_t len = my_strlen("abcdef");
	//printf("%zd\n", len);
	//return 0;

	//24.错误交换函数测试
	//int a = 0;
	//int b = 0;
	//scanf("%d %d", &a, &b);
	//printf("交换前：a=%d b=%d\n", a, b);
	//Swap1(a, b);
	//printf("交换后：a=%d b=%d\n", a, b);
	//return 0;

	//25.正确交换函数测试
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	printf("交换前：a=%d b=%d\n", a, b);
	Swap2(&a, &b);
	printf("交换后：a=%d b=%d\n", a, b);
	return 0;
}