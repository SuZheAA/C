#include <stdio.h>

//修改默认对齐数
//#pragma pack(1)//设置默认对⻬数为1
//struct S
//{
//	char c1;
//	int i;
//	char c2;
//};
//#pragma pack()//取消设置的对⻬数，还原为默认

//定义结构体
//struct Stu
//{
//	char name[20];//名字
//	int age;//年龄
//	char sex[5];//性别
//	char id[20];//学号
//};

//匿名声明结构体
//struct {
//	int a;
//	char b;
//	float c;
//}x = { 1, 'a', 3.14 };
//
//struct {
//	int a;
//	char b;
//	float c;
//}*px;

//结构体对齐引入
//struct S {
//	char c1;
//	int i;
//	char c2;
//}s;

//结构体对齐练习_1
//struct S
//{
//	char c1;
//	char c2;
//	int i;
//}s;

//结构体对齐练习_2
//struct S
//{
//	double d;
//	char c;
//	int i;
//}s;

//结构体嵌套
//struct S1
//{
//	char c1;
//	struct S s;
//	double d;
//}s1;

//结构体传参分析
//struct S
//{
//	int data[1000];
//	int num;
//};
//struct S s = { {1,2,3,4}, 1000 };
//结构体传参
//void print1(struct S s)
//{
//	printf("%d\n", s.num);
//}
//结构体地址传参
//void print2(struct S* ps)
//{
//	printf("%d\n", ps->num);
//}

//位段声明
//struct A
//{
//	int _a : 2;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//};

//位段举例
//struct S
//{
//	char a : 3;
//	char b : 4;
//	char c : 5;
//	char d : 4;
//};

//位段注意事项
struct A {
	int _a : 2;
	int _b : 5;
	int _c : 10;
	int _d : 30;
};

int main()
{
	//1.结构体变量的创建和初始化
	//按照结构体成员的顺序初始化
	//struct Stu s = { "张三", 20, "男", "20230818001" };
	//printf("name: %s\n", s.name);
	//printf("age : %d\n", s.age);
	//printf("sex : %s\n", s.sex);
	//printf("id : %s\n", s.id);
	//按照指定的顺序初始化
	//struct Stu s2 = { .age = 18, .name = "lisi", .id = "20230818002", .sex ="女" };
	//printf("name: %s\n", s2.name);
	//printf("age : %d\n", s2.age);
	//printf("sex : %s\n", s2.sex);
	//printf("id : %s\n", s2.id);
	//return 0;

	//2.结构体变量匿名声明
	//printf("a: %d\n", x.a);
	//printf("b: %c\n", x.b);
	//printf("c: %f\n", x.c);
	//return 0;

	//3.匿名声明的指针
	//px = &x;
	//printf("a: %d\n", px->a);
	//printf("b: %c\n", px->b);
	//printf("c: %f\n", px->c);
	//return 0;

	//4.结构体对齐引入
	//printf("%zd\n", sizeof(s));
	//return 0;

	//5.结构体对齐练习_1
	//printf("%zd\n", sizeof(s));
	//return 0;

	//6.结构体对齐练习_2
	//printf("%zd\n", sizeof(s));
	//return 0;

	//7.结构体嵌套
	//printf("%zd\n", sizeof(s1));
	//return 0;

	//8.修改默认对齐数
	//printf("%d\n", sizeof(struct S));
	//return 0;

	//9.结构体传参分析
	//print1(s); //传结构体
	//print2(&s); //传地址
	//return 0;

	//10.位段举例
	//struct S s = { 0 };
	//s.a = 10;
	//s.b = 12;
	//s.c = 3;
	//s.d = 4;
	//printf("%zd\n", sizeof(s));

	//11.位段注意事项
	struct A sa = { 0 };
	scanf("%d", &sa._b);//这是错误的

	//正确的⽰范
	int b = 0;
	scanf("%d", &b);
	sa._b = b;
	return 0;
}