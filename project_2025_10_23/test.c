#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

//1.定义学生结构体类型
//struct Stu
//{
//	char name[20];//名字
//	int age;//年龄
//	char sex[5];//性别
//	char id[20];//学号
//}; //分号不能丢

struct Stu
{
	char name[15];//名字
	int age; //年龄
};
void print_stu(struct Stu s)
{
	printf("%s %d\n", s.name, s.age);
}
void set_stu(struct Stu* ps)
{
	strcpy(ps->name, "李四");
	ps->age = 28;
}

//2.定义坐标点结构体类型并初始化
//方式一：在定义结构体的同时定义变量
struct Point
{
	int x;
	int y;
}p1, p = { 1,2 };
//方式二：先定义结构体类型，后面再定义变量
//需要注意的是struct和Point都不能省略
struct Point p2;

int main() {

	//p1、p2均为全局变量，p3、p4、p5为局部变量
	//struct Point p3;
	//struct Point p4;
	//struct Point p5;
	
	//定义结构体的时候同时初始化变量
	//struct Point p6 = { 10, 20 };
	//struct Point p7 = { .y = 30, .x = 20 };//指定成员初始化

	//访问结构体成员
	//printf("x: %d y: %d\n", p.x, p.y);
	//return 0;
	
	//间接访问结构体成员
	//struct Point p = { 3, 4 };
	//struct Point* ptr = &p;
	//ptr->x = 10;
	//ptr->y = 20;
	//printf("x = %d y = %d\n", ptr->x, ptr->y);
	//return 0;

	//综合演示
	//struct Stu s = { "张三", 20 };
	//print_stu(s);
	//set_stu(&s);
	//print_stu(s);
	//return 0;

	//整型提升
	//char a = 3;
	////a = 00000011
	//char b = 127;
	////b = 01111111
	//char c = a + b;
	////c = 100000010
	//printf("%d\n", c);
	////%d打印的是int类型，char类型在参与运算时会提升为int类型
	////c提升之后是这样的 11111111 11111111 11111111 10000010
	////转成它的原码形式看看
	////10000000 00000000 00000000 01111101
	////10000000 00000000 00000000 01111110 --这就是-126的原码
	//return 0;

	//问题表达式
	int i = 10;
	i = i-- - --i * (i = -3) * i++ + ++i;
	printf("i = %d\n", i);
	return 0;
}
