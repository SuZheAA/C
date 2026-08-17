#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <Windows.h>
//unsigned char i = 0;
//模拟实现memcpy函数
//void* my_memcpy(void* dst, const void* src, size_t count)
//{
//	void* ret = dst;
//	assert(dst);
//	assert(src);
//	/*
//	* copy from lower addresses to higher addresses
//	*/
//	while (count--) {
//		*(char*)dst = *(char*)src;
//		dst = (char*)dst + 1;
//		src = (char*)src + 1;
//	}
//	return(ret);
//}

//模拟实现memmove函数
//void* my_memmove(void* dst, const void* src, size_t count)
//{
//	void* ret = dst;
//	if (dst <= src || (char*)dst >= ((char*)src + count)) {
//		/*
//		* Non-Overlapping Buffers
//		* copy from lower addresses to higher addresses
//		*/
//		while (count--) {
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst + 1;
//			src = (char*)src + 1;
//		}
//	}
//	else {
//		/*
//		* Overlapping Buffers
//		* copy from higher addresses to lower addresses
//		*/
//		dst = (char*)dst + count - 1;
//		src = (char*)src + count - 1;
//		while (count--) {
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst - 1;
//			src = (char*)src - 1;
//		}
//	}
//	return(ret);
//}

//判断系统是大端还是小端
//int check_sys()
//{
//	int i = 1;
//	return (*(char*)&i);
//}

int main()
{
	//1.使用memcpy函数
	//int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	//int arr2[10] = { 0 };
	//memcpy(arr2, arr1, 20);
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr2[i]);
	//}
	//return 0;

	//2.模拟memcpy函数实现
	//int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	//int arr2[10] = { 0 };
	//my_memcpy(arr2, arr1, 20);
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr2[i]);
	//}
	//return 0;

	//3.使用memmove函数
	//int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	//memmove(arr1 + 2, arr1, 20);
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr1[i]);
	//}
	//return 0;

	//4.模拟memmove函数实现
	//int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	//my_memmove(arr1 + 2, arr1, 20);
	//int i = 0;
	//for (i = 0; i < 10; i++)
	//{
	//	printf("%d ", arr1[i]);
	//}
	//return 0;

	//5.使用memset函数
	//char str[] = "hello world";
	//memset(str, 'x', 6);
	//printf(str);
	//return 0;

	//6.使用memcmp函数
	//char buffer1[] = "DWgaOtP12df0";
	//char buffer2[] = "DWGAOTP12DF0";
	//int n;
	//n = memcmp(buffer1, buffer2, sizeof(buffer1));
	//if (n > 0)
	//	printf("'%s' is greater than '%s'.\n", buffer1, buffer2);
	//else if (n < 0)
	//	printf("'%s' is less than '%s'.\n", buffer1, buffer2);
	//else
	//	printf("'%s' is the same as '%s'.\n", buffer1, buffer2);
	//return 0;

	//7.测试大小端
	//int a = 0x11223344;
	//return 0;

	//8.判断系统是大端还是小端
	//int ret = check_sys();
	//if (ret == 1)
	//{
	//	printf("小端\n");
	//}
	//else
	//{
	//	printf("⼤端\n");
	//}
	//return 0;

	//9.大小端练习题_1
	//char a = -1;
	//signed char b = -1;
	//unsigned char c = -1;
	//printf("a=%d,b=%d,c=%d", a, b, c);
	//return 0;

	//10.大小端练习题_2
	//char a = -128;
	//printf("%u\n", a);
	//return 0;

	//11.大小端练习题_3
	//char a = 128;
	//printf("%u\n", a);
	//return 0;

	//12.大小端练习题_4
	//char a[1000];
	//int i;
	//for (i = 0; i < 1000; i++)
	//{
	//	a[i] = -1 - i;
	//}
	//printf("%d", strlen(a));
	//return 0;

	//13.大小端练习题_5
	//for (i = 0; i <= 255; i++)
	//{
	//	printf("hello world\n");
	//}
	//return 0;

	//14.大小端练习题_6
	//unsigned int i;
	//for (i = 9; i >= 0; i--)
	//{
	//	printf("%u\n", i);
	//	Sleep(1000);
	//}
	//return 0;

	//15.大小端练习题_7
	//int a[4] = { 1, 2, 3, 4 };
	//int* ptr1 = (int*)(&a + 1);
	//int* ptr2 = (int*)((int)a + 1);
	//printf("%x,%x", ptr1[-1], *ptr2);
	//return 0;

	//16.浮点数存储
	int n = 9;
	float* pFloat = (float*)&n;
	printf("n的值为：%d\n", n);
	printf("*pFloat的值为：%f\n", *pFloat);
	*pFloat = 9.0;
	printf("num的值为：%d\n", n);
	printf("*pFloat的值为：%f\n", *pFloat);
	return 0;
}