#include <stdio.h>
int main() {
	
	//1.展示打印Hello World!
	//printf("Hello World!\n");
	//return 0;

	//2.展示字符打印
	//printf("%c\n", 'Q');
	//printf("%c\n", 81);//这⾥的81是字符Q的ASCII码值，也是可以正常打印的
	//return 0;

	//3.打印全部ASCII码能表示的字符
	//int i = 0;
	//for (i = 32; i <= 127; i++)
	//{
	//	printf("%c ", i);
	//	if (i % 16 == 15)
	//		printf("\n");
	//}
	//return 0;

	//4.打印字符串
	//printf("%s\n", "hello C");
	//printf("hello c");
	//return 0;

	//5.证明字符串结尾有一个隐藏的结束符'\0'
	//printf("%s\n", "hello C");
	//return 0;

	//6.验证\0的作用
	//char arr1[] = { 'a', 'b', 'c' };//arr1数组中存放3个字符
	//char arr2[] = "abc"; //arr2数组中存放字符串
	//printf("%s\n", arr1);
	//printf("%s\n", arr2);
	//return 0;

	//7.\0的作用
	char arr1[] = { 'a', 'b', 'c', '\0' };
	char arr2[] = "abc";
	printf("%s\n", arr1);
	printf("%s\n", arr2);
	printf("%s\n", "abc\0def");
	return 0;
}