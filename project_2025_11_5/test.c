#include <stdio.h>
#include <stdlib.h>
//联合类型的声明
//union Un
//{
//	char c;
//	int i;
//};

//联合体对齐数
//union Un1
//{
//	char c[5];
//	int i;
//};
//union Un2
//{
//	short c[7];
//	int i;
//};

//联合体求大小端
//int check_sys()
//{
//	union
//	{
//		int i;
//		char c;
//	}un;
//	un.i = 1;
//	return un.c;//返回1是?端，返回0是?端
//}

//枚举类型声明
//enum Day//星期
//{
//	Mon,
//	Tues,
//	Wed,
//	Thur,
//	Fri,
//	Sat,
//	Sun
//};
//enum Sex//性别
//{
//	MALE,
//	FEMALE,
//	SECRET
//};
//enum Color//颜⾊
//{
//	RED,
//	GREEN,
//	BLUE
//};

//错误_1
//void test()
//{
//	int* p = (int*)malloc(INT_MAX / 4);
//	*p = 20;//如果p的值是NULL，就会有问题
//	free(p);
//}

//错误_2
//void test()
//{
//	int i = 0;
//	int* p = (int*)malloc(10 * sizeof(int));
//	if (NULL == p)
//	{
//		exit(EXIT_FAILURE);
//	}
//	for (i = 0; i <= 10; i++)
//	{
//		*(p + i) = i;//当i是10的时候越界访问
//	}
//	free(p);
//}

//错误_3
//void test()
//{
//	int a = 10;
//	int* p = &a;
//	free(p);//ok?
//}

//错误_4
//void test()
//{
//	int* p = (int*)malloc(100);
//	p++;
//	free(p);//p不再指向动态内存的起始位置
//}

//错误_5
//void test()
//{
//	int* p = (int*)malloc(100);
//	free(p);
//	free(p);//重复释放
//}

//错误_6
//void test()
//{
//	int* p = (int*)malloc(100);
//	if (NULL != p)
//	{
//		*p = 20;
//	}
//}

//笔试题_1
//void GetMemory(char* p)
//{
//	p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(str);
//	strcpy(str, "hello world");
//	printf(str);
//}

//笔试题_2
//char* GetMemory(void)
//{
//	char p[] = "hello world";
//	return p;
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	printf(str);
//}

//笔试题_3
//void GetMemory(char** p, int num)
//{
//	*p = (char*)malloc(num);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str, 100);
//	strcpy(str, "hello");
//	printf(str);
//}

//笔试题_4
//void Test(void)
//{
//	char* str = (char*)malloc(100);
//	strcpy(str, "hello");
//	free(str);
//	if (str != NULL)
//	{
//		strcpy(str, "world");
//		printf(str);
//	}
//}

//柔性数组声明
//typedef struct st_type
//{
//	int i;
//	int a[0];//柔性数组成员
//}type_a;

//柔性数组等价方案
typedef struct st_type
{
	int i;
	int* p_a;
}type_a;

int main()
{
	//1.联合变量的定义
	//union Un un = { 0 };
	//printf("%zd\n", sizeof(un));
	//return 0;

	//2.联合体成员变量地址_1
	//union Un un = { 0 };
	//printf("%p\n", &(un.i));
	//printf("%p\n", &(un.c));
	//printf("%p\n", &un);
	//return 0;

	//3.联合体成员变量地址_2
	//union Un un = { 0 };
	//un.i = 0x11223344;
	//un.c = 0x55;
	//printf("%x\n", un.i);
	//return 0;

	//4.联合体对齐数
	//printf("%d\n", sizeof(union Un1));
	//printf("%d\n", sizeof(union Un2));
	//return 0;

	//5.枚举使用
	//enum Color//颜⾊
	//	{
	//	RED = 1,
	//	GREEN = 2,
	//	BLUE = 4
	//	};
	//enum Color clr = GREEN;

	//6.malloc函数使用
	//int* p = (int*)malloc(20);
	//if (p == NULL) {
	//	perror("malloc");
	//	return 1;
	//}
	//for(int i = 0; i < 5; i++) {
	//	*(p + i) = i + 1;
	//}
	//for(int i = 0; i < 5; i++) {
	//	printf("%d ", p[i]);
	//}

	//7.free函数使用
	//int* p = (int*)malloc(20);
	//if (p == NULL) {
	//	perror("malloc");
	//	return 1;
	//}
	//for(int i = 0; i < 5; i++) {
	//	*(p + i) = i + 1;
	//}
	//for(int i = 0; i < 5; i++) {
	//	printf("%d ", p[i]);
	//}
	//free(p);
	//p = NULL;
	//return 0;

	//8.calloc函数使用
	//int* p = (int*)calloc(10, sizeof(int));
	//if (NULL != p)
	//{
	//	int i = 0;
	//	for (i = 0; i < 10; i++)
	//	{
	//		printf("%d ", *(p + i));
	//	}
	//}
	//free(p);
	//p = NULL;
	//return 0;

	//9.realloc函数使用
	//int* p = (int*)malloc(20);
	//if (p == NULL) {
	//	perror("malloc");
	//	return 1;
	//}
	//for(int i = 0; i < 5; i++) {
	//	*(p + i) = i + 1;
	//}
	//int* ptr = (int*)realloc(p, 40);
	//if (ptr == NULL) {
	//	perror("realloc");
	//	return 1;
	//}
	//else {
	//	p = ptr;
	//	for(int i = 0; i < 10; i++) {
	//		*(p + i) = i + 1;
	//	}
	//}
	//for(int i = 0; i < 10; i++) {
	//	printf("%d ", *(p + i));
	//}
	//free(p);
	//p = NULL;
	//return 0;

	//10.笔试题
	//Test();
	//return 0;

	//11.柔性数组大小
	//printf("%d\n", sizeof(type_a));//输出的是4
	//return 0;

	//12.柔性数组使用
	//int i = 0;
	//type_a* p = (type_a*)malloc(sizeof(type_a) + 100 * sizeof(int));
	////业务处理
	//p->i = 100;
	//for (i = 0; i < 100; i++)
	//{
	//	p->a[i] = i;
	//}
	//free(p);
	//return 0;

	//13.柔性数组等价方案
	type_a* p = (type_a*)malloc(sizeof(type_a));
	p->i = 100;
	p->p_a = (int*)malloc(p->i * sizeof(int));

	//业务处理
	for (int i = 0; i < 100; i++)
	{
		p->p_a[i] = i;
	}

	//释放空间
	free(p->p_a);
	p->p_a = NULL;
	free(p);
	p = NULL;
	return 0;
}