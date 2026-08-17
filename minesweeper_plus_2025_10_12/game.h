#pragma once
#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define EASY_ROW 9
#define EASY_COL 9
#define EASY_MINE_NUM 10

#define MEDIUM_ROW 16
#define MEDIUM_COL 16
#define MEDIUM_MINE_NUM 40

#define ROW 30
#define COL 16
#define MINE_NUM 99

#define EASY_ROWS EASY_ROW+2
#define EASY_COLS EASY_COL+2

#define MEDIUM_ROWS MEDIUM_ROW+2
#define MEDIUM_COLS MEDIUM_COL+2

#define ROWS ROW+2
#define COLS COL+2

#define MARK '?'

void InitBoard(char arr[ROWS][COLS], int rows, int cols, char c);

void DisplayBoard(char arr[ROWS][COLS], int row, int col);

void SetMine(char arr[ROWS][COLS], int row, int col, int num);

int GetMineNum(char arr[ROWS][COLS], int x, int y);

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col, int mines);

void ExpandBlank(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y, int row, int col, int* flag);

void StartTimer();

double GetPlayTime();

void FormatTime(double seconds, char* time_str);