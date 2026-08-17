#pragma once
#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

#define MINE_NUM 10

void InitBoard(char arr[ROWS][COLS], int rows, int cols, char c);

void DisplayBoard(char arr[ROWS][COLS], int row, int col);

void SetMine(char arr[ROW][COL], int row, int col, int num);

int GetMineNum(char arr[ROW][COL], int x, int y);

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);