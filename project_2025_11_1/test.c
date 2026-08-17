#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <assert.h>
#include <errno.h>

//计数器⽅式实现strlen函数
//int my_strlen(const char* str)
//{
//	int count = 0;
//	assert(str);
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}

//指针-指针的⽅式实现strlen函数
//int my_strlen(char* s)
//{
//	assert(str);
//	char* p = s;
//	while (*p != '\0')
//		p++;
//	return p - s;
//}

//递归方式实现strlen函数
//int my_strlen(const char* str)
//{
//	assert(str);
//	if (*str == '\0')
//		return 0;
//	else
//		return 1 + my_strlen(str + 1);
//}

//实现strcpy函数
//void my_strcpy(char* dest, const char* src)
//{
//	assert(dest != NULL);
//	assert(src != NULL);
//
//	while (*dest++ = *src++)
//	{
//		;
//	}
//}

//实现strcat函数
//char* my_strcat(char* dest, const char* src)
//{
//	char* ret = dest;
//	assert(dest != NULL);
//	assert(src != NULL);
//	while (*dest)
//	{
//		dest++;
//	}
//	while ((*dest++ = *src++))
//	{
//		;
//	}
//	return ret;
//}

//实现strcmp函数
//int my_strcmp(const char* str1, const char* str2)
//{
//	int ret = 0;
//	assert(str1 != NULL);
//	assert(str2 != NULL);
//	while (*str1 == *str2)
//	{
//		if (*str1 == '\0')
//			return 0;
//		str1++;
//		str2++;
//	}
//	return *str1 - *str2;
//}

//实现strstr函数
//char* my_strstr(const char* str1, const char* str2)
//{
//	char* cp = (char*)str1;
//	char* s1, * s2;
//	if (!*str2)
//		return((char*)str1);
//	while (*cp)
//	{
//		s1 = cp;
//		s2 = (char*)str2;
//		while (*s1 && *s2 && !(*s1 - *s2))
//			s1++, s2++;
//		if (!*s2)
//			return(cp);
//		cp++;
//	}
//	return(NULL);
//}

int main()
{
	//1.将字符串中的小写字母转换为大写字母
	//int i = 0;
	//char str[] = "Test String.\n";
	//char c;
	//while (str[i])
	//{
	//	c = str[i];
	//	if (islower(c))
	//		c -= 32;
	//	putchar(c);
	//	i++;
	//}
	//return 0;
	
	//2.使用字符转换函数进行更改
	//int i = 0;
	//char str[] = "Test String.\n";
	//char c;
	//while (str[i])
	//{
	//	c = str[i];
	//	if (islower(c))
	//		c = toupper(c);
	//	putchar(c);
	//	i++;
	//}
	//return 0;
	
	//3.使用strlen函数
	//if (strlen("abc") - strlen("abcdef") > 0) {
	//	printf(">");
	//}
	//else {
	//	printf("<=");
	//}
	//return 0;

	//4.使用strlen函数改进
	//if ((int)strlen("abc") - (int)strlen("abcdef") > 0) {
	//	printf(">");
	//}
	//else {
	//	printf("<=");
	//}
	//return 0;

	//5.模拟实现strlen函数
	//printf("%d\n", my_strlen("abc"));
	//return 0;

	//6.使用strcpy函数
	//char c1[] = "Hello bit!";
	//char c2[20] = { 0 };
	//strcpy(c2, c1);
	//printf("%s\n", c2);
	//return 0;

	//7.模拟实现strcpy函数
	//char c1[] = "hello bit!";
	//char c2[20] = { 0 };
	//my_strcpy(c2, c1);
	//printf("%s\n", c2);
	//return 0;

	//8.使用strcat函数
	//char s1[20] = "Hello ";
	//char s2[] = "bit!";
	//strcat(s1, s2);
	//printf("%s\n", s1);
	//return 0;

	//9.模拟实现strcat函数
	//char s1[20] = "Hello ";
	//char s2[] = "bit!";
	//my_strcat(s1, s2);
	//printf("%s\n", s1);
	//return 0;

	//10.使用strcmp函数
	//char s1[] = "abcdef";
	//char s2[] = "abcde";
	//int ret = strcmp(s1, s2);
	//printf("%d\n", ret);
	//return 0;

	//11.模拟实现strcmp函数
	//char s1[] = "abcdef";
	//char s2[] = "abcde";
	//int ret = my_strcmp(s1, s2);
	//printf("%d\n", ret);
	//return 0;

	//12.使用strncpy函数
	//char s1[] = "abcdef";
	//char s2[10] = { 0 };
	//strncpy(s2, s1, 5);
	//printf("%s\n", s2);
	//return 0;

	//13.使用strncat函数
	//char s1[20] = "abcdef";
	//char s2[] = "xxxx";
	//strncat(s1, s2, 3);
	//printf("%s\n", s1);
	//return 0;

	//14.使用strncmp函数
	//char s1[] = "abcdef";
	//char s2[] = "abcxyz";
	//int ret = strncmp(s1, s2, 3);
	//printf("%d\n", ret);
	//return 0;

	//15.使用strstr函数
	//char s1[] = "abcdefghij";
	//char s2[] = "def";
	//printf("%s\n", strstr(s1, s2));
	//return 0;

	//16.模拟实现strstr函数
	//char s1[] = "abcdefghij";
	//char s2[] = "def";
	//printf("%s\n", my_strstr(s1, s2));
	//return 0;

	//17.使用strtok函数
	//char arr[] = "192.168.6.111";
	//char* sep = ".";
	//char* str = NULL;
	//for (str = strtok(arr, sep); str != NULL; str = strtok(NULL, sep))
	//{
	//	printf("%s\n", str);
	//}
	//return 0;

	//18.使用strerror函数
	int i = 0;
	for (i = 0; i <= 10; i++) {
		printf("%s\n", strerror(i));
	}
	return 0;
}