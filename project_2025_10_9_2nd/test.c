#include <stdio.h>
#include <string.h>
int main() {
	//1.证明数组是具有类型的
	//int arr[10] = { 0 };
	//printf("%zd\n", sizeof(arr));
	//printf("%zd\n", sizeof(int[10]));
	//return 0;

	//2.下标引用操作符使用
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//printf("%d\n", arr[7]);//8
	//printf("%d\n", arr[3]);//4
	//return 0;

	//3.遍历数组元素
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr[i]);
	//}
	//return 0;

	//4.通过scanf实现数组初始化
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	scanf("%d", &arr[i]);
	//}
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr[i]);
	//}
	//return 0;

	//5.不知道数组的元素个数
	//int arr[10] = { 0 };
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//for (int i = 0; i < sz; i++) {
	//	arr[i] = i;
	//}
	//for (int j = 0; j < sz; j++) {
	//	printf("%d ", arr[j]);
	//}
	//return 0;

	//6.探究数组存储方式
	//int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("&arr[%d] = %p\n", i, &arr[i]);
	//}
	//return 0;

	//7.字符串与字符数组定义
	//char* ch_1 = "abc";
	//char ch_2[] = "abc";
	//char ch_3[] = { 'a', 'b', 'c' };
	//char ch_4[4] = "abc";
	//char ch_5[] = { 'a', 'b', 'c' ,'\0' };
	//printf("%s\n", ch_1);
	//printf("%s\n", ch_2);
	//printf("%s\n", ch_3);
	//printf("%s\n", ch_4);
	//printf("%s\n", ch_5);
	//return 0;

	//8.字符串和字符数组计算大小
	//char* ch_1 = "abc";
	//char ch_2[] = "abc";
	//printf("%zd\n", sizeof(ch_1));
	//printf("%zd\n", sizeof(ch_2));
	//printf("%d\n", strlen(ch_1));
	//printf("%d\n", strlen(ch_2));
	//return 0;

	//9.二维数组访问
	//int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
	//printf("%d\n", arr[2][4]);
	//return 0;

	//10.二维数组自定义初始化和遍历
	//int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
	//int i = 0;//遍历⾏
	////输⼊
	//for (i = 0; i < 3; i++) //产⽣⾏号
	//{
	//	int j = 0;
	//	for (j = 0; j < 5; j++) //产⽣列号
	//	{
	//		scanf("%d", &arr[i][j]); //输⼊数据
	//	}
	//}
	////输出
	//for (i = 0; i < 3; i++) //产⽣⾏号
	//{
	//	int j = 0;
	//	for (j = 0; j < 5; j++) //产⽣列号
	//	{
	//		printf("%d ", arr[i][j]); //输出数据
	//	}
	//	printf("\n");
	//}
	//return 0;

	//11.探究二维数组存储方式
	//int arr[3][5] = { 0 };
    //int i = 0;
	//int j = 0;
	//for (i = 0; i < 3; i++)
	//{
    //for (j = 0; j < 5; j++)
	//	{
	//		 printf("&arr[%d][%d] = %p\n", i, j, &arr[i][j]);
	//	}
	//}
	//return 0;

	//12.数组应用1
	//char arr1[] = "welcome to bit...";
	//char arr2[] = "#################";
	//int left = 0;
	//int right = strlen(arr1) - 1;
	//printf("%s\n", arr2);
	//while (left <= right)
	//{
	//	Sleep(1000);
	//	system("cls");
	//	arr2[left] = arr1[left];
	//	arr2[right] = arr1[right];
	//	left++;
	//	right--;
	//	printf("%s\n", arr2);
	//}
	//return 0;

	//13.数组应用2
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int left = 0;
	int right = sizeof(arr) / sizeof(arr[0]) - 1;
	int key = 7;//要找的数字
	int mid = 0;//记录中间元素的下标
	int find = 0;
	while (left <= right)
	{
		mid = (left + right) / 2;
		if (arr[mid] > key)
		{
			right = mid - 1;
		}
		else if (arr[mid] < key)
		{
			left = mid + 1;
		}
		else
		{
			find = 1;
			break;
		}
	}
	if (1 == find)
	printf("找到了,下标是%d\n", mid);
	else
	printf("找不到\n");
}