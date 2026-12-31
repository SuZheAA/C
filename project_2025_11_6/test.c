#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <errno.h>
#include <stdlib.h>
#include <windows.h>

//struct S {
//	char name[20];
//	int age;
//	float score;
//};

//enum { SIZE = 5 };

int main()
{
	//1.将整数10000以二进制的形式写到test.txt文件中
	//int a = 10000;
	//FILE* pf = fopen("test.txt", "wb");
	//fwrite(&a, 4, 1, pf);//⼆进制的形式写到⽂件中
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//2.文件打开与关闭操作
	//FILE* pf = fopen("test.txt", "rb");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//3.文件写入操作
	//FILE* pf = fopen("test.txt", "w");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//for (char c = 'a'; c <= 'z'; c++) {
	//	fputc(c, pf);
	//}
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//4.文件读取操作
	//FILE* pf = fopen("test.txt", "r");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//for (int i = 0; i < 26; i++) {
	//	int c = fgetc(pf);
	//	printf("%c", c);
	//}
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//5.文件写入字符串操作
	//FILE* pf = fopen("test.txt", "w");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//fputs("hello world\n", pf);
	//fputs("hello bit", pf);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//6.文件读取字符串操作
	//FILE* pf = fopen("test.txt", "r");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//char str[10];
	//fgets(str, 10, pf);
	//printf("%s", str);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//7.fprintf函数测试
	//struct S s = { "张三", 20, 65.5f };
	//FILE* pf = fopen("test.txt", "w");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//fprintf(pf, "%s %d %f", s.name, s.age, s.score);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//8.fscanf函数测试
	//struct S s = {0};
	//FILE* pf = fopen("test.txt", "r");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//fscanf(pf, "%s %d %f", s.name, &(s.age), &(s.score));
	//printf("%s %d %f", s.name, s.age, s.score);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//9.fprintf函数标准输出
	//struct S s = { "张三", 20, 65.5f };
	//FILE* pf = fopen("test.txt", "w");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//fprintf(stdout, "%s %d %f", s.name, s.age, s.score);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//10.sprintf函数测试
	//struct S s = { "张三", 20, 65.5f };
	//char buff[200] = { 0 };
	//sprintf(buff, "%s %d %f", s.name, s.age, s.score);
	//printf("%s", buff);
	//return 0;

	//11.sscanf函数测试
	//struct S s = { 0 };
	//char buff[200] = "张三 20 65.5f";
	//sscanf(buff, "%s %d %f", s.name, &(s.age), &(s.score));
	//printf("%s %d %f", s.name, s.age, s.score);
	//return 0;

	//12.fwrite函数测试
	//FILE* pf = fopen("test.txt", "wb");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//int arr[5] = { 1, 2, 3, 4, 5};
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//fwrite(arr, sizeof(int), sz, pf);
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//13.fread函数测试
	//FILE* pf = fopen("test.txt", "rb");
	//if (pf == NULL) {
	//	perror("fopen");
	//	return 1;
	//}
	//int arr[5] = { 0 };
	//int sz = sizeof(arr) / sizeof(arr[0]);
	//fread(arr, sizeof(int), sz, pf);
	//for (int i = 0; i < sz; i++) {
	//	printf("%d ", arr[i]);
	//}
	//fclose(pf);
	//pf = NULL;
	//return 0;

	//14.fseek函数测试
	//FILE* pFile;
	//pFile = fopen("example.txt", "wb");
	//fputs("This is an apple.", pFile);
	//fseek(pFile, 9, SEEK_SET);
	//fputs(" sam", pFile);
	//fclose(pFile);
	//return 0;

	//15.ftell函数测试
	//FILE* pFile;
	//long size;
	//pFile = fopen("example.txt", "rb");
	//if (pFile == NULL)
	//perror("Error opening file");
	//else
	//{
	//	fseek(pFile, 0, SEEK_END); // non-portable
	//	size = ftell(pFile);
	//	fclose(pFile);
	//	printf("Size of myfile.txt: %ld bytes.\n", size);
	//}
	//return 0;

	//16.rewind函数测试
	//int n;
	//FILE* pFile;
	//char buffer[27];
	//pFile = fopen("myfile.txt", "w+");
	//for (n = 'A'; n <= 'Z'; n++)
	//fputc(n, pFile);
	//rewind(pFile);
	//fread(buffer, 1, 26, pFile);
	//fclose(pFile);
	//buffer[26] = '\0';
	//printf(buffer);
	//return 0;

	//17.文本文件检测是否读到末尾
	//int c; // 注意：int，⾮char，要求处理EOF
	//FILE* fp = fopen("test.txt", "r");
	//if (!fp) {
	//	perror("File opening failed");
	//	return EXIT_FAILURE;
	//}
	//fgetc 当读取失败的时候或者遇到⽂件结束的时候，都会返回EOF
	//while ((c = fgetc(fp)) != EOF) // 标准C I/O读取⽂件循环
	//{
	//	putchar(c);
	//}
	//判断是什么原因结束的
	//if (ferror(fp))
	//puts("I/O error when reading");
	//else if (feof(fp))
	//puts("End of file reached successfully");
	//fclose(fp);

	//18.二进制文件检测是否读到末尾
	//double a[SIZE] = { 1.,2.,3.,4.,5. };
	//FILE* fp = fopen("test.bin", "wb"); // 必须⽤⼆进制模式
	//fwrite(a, sizeof* a, SIZE, fp); // 写 double 的数组
	//fclose(fp);
	//double b[SIZE];
	//fp = fopen("test.bin", "rb");
	//size_t ret_code = fread(b, sizeof * b, SIZE, fp); // 读 double 的数组
	//if (ret_code == SIZE) {
	//	puts("Array read successfully, contents: ");
	//	for (int n = 0; n < SIZE; ++n)
	//		printf("%f ", b[n]);
	//	putchar('\n');
	//}
	//else { // error handling
	//	if (feof(fp))
	//		printf("Error reading test.bin: unexpected end of file\n");
	//	else if (ferror(fp)) {
	//		perror("Error reading test.bin");
	//	}
	//}
	//fclose(fp);
	//fp = NULL;
	//return 0;

	//19.文件缓冲区测试
	FILE* pf = fopen("abc.txt", "w");
	fputs("abcdef", pf);//先将代码放在输出缓冲区
	printf("睡眠10秒-已经写数据了，打开abc.txt文件，发现文件没有内容\n");
	Sleep(10000);
	printf("刷新缓冲区\n");
	fflush(pf);//刷新缓冲区时，才将输出缓冲区的数据写到⽂件（磁盘）
	//注：fflush 在⾼版本的VS上不能使⽤了
	printf("再睡眠10秒-此时，再次打开abc.txt文件，文件有内容了\n");
	Sleep(10000);
	fclose(pf);
	//注：fclose在关闭⽂件的时候，也会刷新缓冲区
	pf = NULL;
	return 0;
}