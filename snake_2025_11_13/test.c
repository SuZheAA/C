#define _CRT_SECURE_NO_WARNINGS 1
#include <locale.h>
#include "snake.h"

void test() {
	int ch = 0;
	do {
		system("cls");
		//创建贪吃蛇
		Snake snake = { 0 };
		//初始化游戏
		//0.设置窗口，光标隐藏
		//1.打印环境界面
		//2.功能介绍
		//3.绘制地图
		//4.创建蛇
		//5.创建食物
		//6.设置游戏相关信息
		GameStart(&snake);
		//运行游戏
		GameRun(&snake);
		//结束游戏
		GameEnd(&snake);
		SetPos(20, 15);
		printf("再来一局吗？(Y/N): ");
		ch = getchar();
		while (getchar() != '\n');
		system("cls");
	} while (ch == 'Y' || ch == 'y');
	SetPos(0, 27);
}

int main() {
	//设置适配本地环境
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	test();
	
	return 0;
}