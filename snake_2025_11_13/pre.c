//#include <stdio.h>
//#include <stdlib.h>
//#include <windows.h>
//#include <stdbool.h>
//#include <locale.h>
//#include <wchar.h>

//定义键盘按键宏
//#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 ) 

//void SetPos(short x, short y)
//{
//	COORD pos = { x, y };
//	HANDLE hOutput = NULL;
//	//获取标准输出的句柄(⽤来标识不同设备的数值)
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//	SetConsoleCursorPosition(hOutput, pos);
//}

//int main()
//{
	//1.设置控制台窗⼝的⻓宽
	//设置控制台窗⼝的⻓宽：设置控制台窗⼝的⼤⼩，30⾏，100列
	//system("mode con cols=100 lines=30");
	//设置cmd窗⼝名称
	//system("title 贪吃蛇"); 
	//system("pause");
	//return 0;

	//2.测试GetStdHandle函数
	//HANDLE houtput = NULL;
	//houtput = GetStdHandle(STD_OUTPUT_HANDLE);

	//3.测试GetConsoleCursorInfo函数
	//HANDLE houtput = NULL;
	//获取标准输出的句柄(⽤来标识不同设备的数值)
	//houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//CONSOLE_CURSOR_INFO CursorInfo;
	//GetConsoleCursorInfo(houtput, &CursorInfo);//获取控制台光标信息
	//printf("%d\n", CursorInfo.dwSize);
	//system("pause");

	//4.测试SetConsoleCursorInfo函数
	//HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//隐藏光标操作
	//CONSOLE_CURSOR_INFO CursorInfo;
	//GetConsoleCursorInfo(houtput, &CursorInfo);//获取控制台光标信息
	//CursorInfo.bVisible = false; //隐藏控制台光标
	//CursorInfo.dwSize = 50; //设置光标大小为50
	//SetConsoleCursorInfo(houtput, &CursorInfo);//设置控制台光标状态
	//system("pause");

	//5.测试SetConsoleCursorPosition函数
	//COORD pos = { 10, 5 };
	//HANDLE houtput = NULL;
	//获取标准输出的句柄(⽤来标识不同设备的数值)
	//houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//设置标准输出上光标的位置为pos
	//SetConsoleCursorPosition(houtput, pos);
	//system("pause");

	//6.测试封装函数
	//SetPos(10, 5);
	//printf("<-光标设置在这里\n");
	//system("pause");
	//return 0;
	 
	//7.打印宽字符
	//setlocale(LC_ALL, "");
	//wchar_t ch1 = L'●';
	//wchar_t ch2 = L'比';
	//wchar_t ch3 = L'特';
	//wchar_t ch4 = L'★';
	//printf("%c%c\n", 'a', 'b');
	//wprintf(L"%lc\n", ch1);
	//wprintf(L"%lc\n", ch2);
	//wprintf(L"%lc\n", ch3);
	//wprintf(L"%lc\n", ch4);
	//return 0;
//}