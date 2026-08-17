#include "game.h"

void Menu() {
	printf("-------欢迎来到扫雷游戏-------\n");
	printf("******************************\n");
	printf("**********1.开始游戏**********\n");
	printf("**********0.退出游戏**********\n");
	printf("******************************\n");
	printf("请输入您的选择:>");
}

void Degree() {
	printf("******************************\n");
	printf("**********请选择难度**********\n");
	printf("************1.简单************\n");
	printf("************2.中等************\n");
	printf("************3.困难************\n");
	printf("************0.退出************\n");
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
	FindMine(mine, show, ROW, COL, MINE_NUM);
}

void Game_Easy() {
	//初始化棋盘
	char mine[ROWS][COLS] = { 0 };
	char show[ROWS][COLS] = { 0 };

	//初始化游戏
	InitBoard(show, ROWS, COLS, '*');
	InitBoard(mine, ROWS, COLS, '0');

	//生成随机的雷
	SetMine(mine, EASY_ROW, EASY_COL, EASY_MINE_NUM);

	//展示游戏棋盘界面
	DisplayBoard(show, EASY_ROW, EASY_COL);

	//游戏开始
	FindMine(mine, show, EASY_ROW, EASY_COL, EASY_MINE_NUM);
}

void Game_Medium() {
	//初始化棋盘
	char mine[ROWS][COLS] = { 0 };
	char show[ROWS][COLS] = { 0 };

	//初始化游戏
	InitBoard(show, MEDIUM_ROWS, MEDIUM_COLS, '*');
	InitBoard(mine, MEDIUM_ROWS, MEDIUM_COLS, '0');

	//生成随机的雷
	SetMine(mine, MEDIUM_ROW, MEDIUM_COL, MEDIUM_MINE_NUM);

	//展示游戏棋盘界面
	DisplayBoard(show, MEDIUM_ROW, MEDIUM_COL);

	//游戏开始
	FindMine(mine, show, MEDIUM_ROW, MEDIUM_COL, MEDIUM_MINE_NUM);
}

int main() {
	Menu();
	int input = 0;
	srand((unsigned int)time(NULL));
	do {
		scanf("%d", &input);
		switch (input) {
		case 1:
			Degree();
			int degree = 0;
			scanf("%d", &degree);
				switch (degree) {
				case 1:
					printf("您选择了简单难度！\n");
					Game_Easy();
					break;
				case 2:
					printf("您选择了中等难度！\n");
					Game_Medium();
					break;
				case 3:
					printf("您选择了困难难度！\n");
					Game();
					break;
				case 0:
					printf("已返回初始界面！\n");
					Menu();
					break;
				default:
					printf("输入错误，请重新输入！\n");
				}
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