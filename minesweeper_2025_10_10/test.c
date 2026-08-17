#include "game.h"

void Menu() {
	printf("-------欢迎来到扫雷游戏-------\n");
	printf("******************************\n");
	printf("**********1.开始游戏**********\n");
	printf("**********0.退出游戏**********\n");
	printf("******************************\n");
	printf("请输入您的选择:>");
}

void Game() {
	//初始化棋盘
	char mine[ROWS][COLS] = { 0 };
	char show[ROWS][COLS] = { 0 };

	//初始化游戏
	InitBoard(show, ROWS, COLS, '*');
	InitBoard(mine, ROWS, COLS, '0');

	//生成随机的雷
	SetMine(mine, ROW, COL, MINE_NUM);

	//展示游戏棋盘界面
	DisplayBoard(show, ROW, COL);

	//游戏开始
	FindMine(mine, show, ROW, COL);
}

int main() {
	Menu();
	int input = 0;
	srand((unsigned int)time(NULL));
	do {
		scanf("%d", &input);
		switch (input) {
			case 1:
				printf("游戏开始！\n");
				Game();
				break;
			case 0:
				printf("已退出游戏，欢迎您下次再来！\n");
				break;
			default:
				printf("输入错误，请重新输入！\n");
				Menu();
		}
	} while (input);
	return 0;
}