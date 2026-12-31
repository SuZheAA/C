#include "game.h"

void InitBoard(char arr[ROWS][COLS], int rows, int cols, char c) {
    // 初始化棋盘的函数
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = c;
        }
    }
}

void DisplayBoard(char arr[ROWS][COLS], int row, int col)
{
    printf("--------扫雷小游戏-------\n");
    for (int i = 0; i <= col; i++)
    {
        printf("%2d ", i);
    }
    printf("\n");
    for (int i = 1; i <= row; i++)
    {
        printf("%2d ", i);
        for (int j = 1; j <= col; j++)
        {
            printf("%2c ", arr[i][j]);
        }
        printf("\n");
    }
}

void SetMine(char arr[ROW][COL], int row, int col, int num){
    // 随机设置雷的函数
    while (num) {
        int i = rand() % row + 1;
        int j = rand() % col + 1;
        if (arr[i][j] == '0') {
            arr[i][j] = '1';
            num--;
        }
    }
}

int GetMineNum(char arr[ROW][COL], int x, int y) {
    // 计算雷的数量的函数
    return(arr[x - 1][y] + 
        arr[x - 1][y - 1] + 
        arr[x][y - 1] + 
        arr[x + 1][y - 1] + 
        arr[x + 1][y] +
        arr[x + 1][y + 1] + 
        arr[x][y + 1] + 
        arr[x - 1][y + 1] - 8 * '0');
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col) {
    int i = 0;
    int j = 0;
    int flag = 0;
    while (flag < row * col - MINE_NUM) {
        printf("请输入你要查看的坐标：");
        scanf("%d %d", &i, &j);
        if (i > row || j > col || i < 1 || j < 1) {
            printf("你输入的坐标有误！请重新输入！\n");
        }
        else {
            char select = mine[i][j];
            if (select == '1') {
                printf("很遗憾，你踩到雷了！\n");
                DisplayBoard(mine, row, col);
                break;
            }
            else {
                int count = GetMineNum(mine, i, j);
                show[i][j] = count + '0';
                DisplayBoard(show, row, col);
                flag++;
            }
        }
    }
    if (flag == row * col - MINE_NUM) {
        printf("恭喜你，排雷成功了！\n");
        DisplayBoard(mine, row, col);
    }
}