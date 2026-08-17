#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Stu {
	char name[10];
	int age;
}Stu;

void menu() {
	printf("请输入你想让qsort排序的数据类型:\n");
	printf("1.整数\n");
	printf("2.浮点数\n");
	printf("3.字符串\n");
	printf("4.学生结构体（姓名排序）\n");
	printf("0.退出程序\n");
	printf(">");
}

cmp_int(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}

cmp_float(const void* a, const void* b) {
	return *(float*)a - *(float*)b;
}
cmp_str(const void* a, const void* b) {
	return strcmp((char*)a, (char*)b);
}
cmp_stu(const void* a, const void* b) {
	return strcmp(((Stu*)a)->name, ((Stu*)b)->name);
}

int main() {
	int arr_int[10] = { 5, 3, 8, 6, 2, 7, 1, 4, 9, 0 };
	int sz_int = sizeof(arr_int) / sizeof(arr_int[0]);
	float arr_float[10] = { 5.5, 3.3, 8.8, 6.6, 2.2, 7.7, 1.1, 4.4, 9.9, 0.0 };
	int sz_float = sizeof(arr_float) / sizeof(arr_float[0]);
	char* arr_str[10] = {"hello", "world", "apple", "banana", "orange", "pear", "grape", "watermelon", "kiwi", "mango"};
	int sz_str = sizeof(arr_str) / sizeof(arr_str[0]);
	Stu arr_stu[10] = { {"Tom", 18}, {"Alice", 16}, {"Bob", 17}, {"Mike", 19}, {"Jane", 15}, {"Lisa", 16}, {"Kate", 18}, {"Lamar", 18}, {"Kanye", 16}, {"Drake", 17} };
	int sz_stu = sizeof(arr_stu) / sizeof(arr_stu[0]);
	menu();
	int type = 0;
	scanf("%d", &type);
	switch (type) {
	case 1:
		qsort(arr_int, sz_int, sizeof(int), cmp_int);
		for (int i = 0; i < sz_int; i++) {
			printf("%d ", arr_int[i]);
		}
		printf("\n");
		break;
	case 2:
		qsort(arr_float, sz_float, sizeof(float), cmp_float);
		for (int i = 0; i < sz_float; i++) {
			printf("%.1f ", arr_float[i]);
		}
		printf("\n");
		break;
	case 3:
		qsort(arr_str, sz_str, sizeof(char*), cmp_str);
		for (int i = 0; i < sz_str; i++) {
			printf("%s ", arr_str[i]);
		}
		printf("\n");
		break;
	case 4:
		qsort(arr_stu, sz_stu, sizeof(Stu), cmp_stu);
		for (int i = 0; i < sz_stu; i++) {
			printf("%s %d \n", arr_stu[i].name, arr_stu[i].age);
		}
		break;
	case 0:
		break;
	default:
		printf("输入错误，请重新输入！\n");
		break;
	}
	return 0;
}