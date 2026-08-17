#pragma once
#include <windows.h>
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 )
#define POS_X 24
#define POS_Y 5

//类型声明

//蛇的方向
enum DIRECTION
{
	UP = 1,
	DOWN,
	LEFT,
	RIGHT
};

//蛇的状态
enum GAME_STATUS
{
	OK, //正常
	KILL_BY_WALL, //撞墙
	KILL_BY_SELF, //撞到自己
	END_NORMAL //正常退出
};

//蛇身节点
typedef struct SnakeNode
{
	//坐标
	int x;
	int y;
	struct SnakeNode* next;
}SnakeNode, *pSnakeNode;
//typedef struct SnakeNode* pSnakeNode;

//贪吃蛇
typedef struct Snake
{
	pSnakeNode _pSnake; //指向蛇头的指针
	pSnakeNode _pFood; //指向食物的指针
	enum Direction _dir; //蛇的方向
	enum GAME_STATUS _status; //游戏状态
	int _food_weight; //一个食物分数
	int _score; //分数
	int _sleep_time; //休息时间
}Snake, *pSnake;

//函数声明

//定位光标位置函数
void SetPos(short x, short y);
//游戏初始化
void GameStart(pSnake ps);
//欢迎界面打印
void WelcomeToGame();
//创建地图
void CreateMap();
//初始化蛇
void InitSnake(pSnake ps);
//创建食物
void CreateFood(pSnake ps);
//游戏运行逻辑
void GameRun(pSnake ps);
//打印帮助信息
void PrintHelpInfo();
//暂停游戏
void Pause();
//蛇移动一步
void SnakeMove(pSnake ps);
//判断下一个坐标是否是食物
int NextIsFood(pSnakeNode pn, pSnake ps);
//吃食物函数
void EatFood(pSnakeNode pn, pSnake ps);
//没有食物
void NoFood(pSnakeNode pn, pSnake ps);
//判断是否撞墙
void KillByWall(pSnake ps);
//判断是否咬到自己
void KillBySelf(pSnake ps);
//游戏结束
void GameEnd(pSnake ps);

