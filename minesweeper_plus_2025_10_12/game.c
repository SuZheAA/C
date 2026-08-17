#include "game.h"

// 全局静态变量，记录游戏开始时间
static time_t start_time = 0;

// 开始计时
void StartTimer() {
    start_time = time(NULL);
}

// 获取已游玩时间（秒）
double GetPlayTime() {
    if (start_time == 0) return 0.0;
    time_t end_time = time(NULL);
    return difftime(end_time, start_time);
}

// 格式化时间为 MM:SS 格式
void FormatTime(double seconds, char* time_str) {
    int total_seconds = (int)seconds;
    int minutes = total_seconds / 60;
    int secs = total_seconds % 60;
    sprintf(time_str, "%02d:%02d", minutes, secs);
}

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

void SetMine(char arr[ROWS][COLS], int row, int col, int num) {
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

int GetMineNum(char arr[ROWS][COLS], int x, int y) {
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

// 展开空白格子的函数
void ExpandBlank(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y, int row, int col, int* flag) {
    // 边界检查
    if (x < 1 || x > row || y < 1 || y > col) return;

    // 如果已经展开过或者是雷，则返回
    if (show[x][y] != '*') return;

    // 计算周围雷数
    int count = GetMineNum(mine, x, y);

    if (count > 0) {
        // 周围有雷，显示数字
        show[x][y] = count + '0';
        (*flag)++;
    }
    else {
        // 周围没有雷，显示为0
        show[x][y] = '0';
        (*flag)++;

        // 递归展开周围的8个方向
        ExpandBlank(mine, show, x - 1, y - 1, row, col, flag); // 左上
        ExpandBlank(mine, show, x - 1, y, row, col, flag); // 上
        ExpandBlank(mine, show, x - 1, y + 1, row, col, flag); // 右上
        ExpandBlank(mine, show, x, y - 1, row, col, flag); // 左
        ExpandBlank(mine, show, x, y + 1, row, col, flag); // 右
        ExpandBlank(mine, show, x + 1, y - 1, row, col, flag); // 左下
        ExpandBlank(mine, show, x + 1, y, row, col, flag); // 下
        ExpandBlank(mine, show, x + 1, y + 1, row, col, flag); // 右下
    }
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col, int mines) {
    int i = 0;
    int j = 0;
    int flag = 0;
    int marked_mines = 0;  // 已标记的雷数

    // 添加计时变量
    time_t start_time, end_time;
    double play_time;

    // 开始计时
    start_time = time(NULL);
    printf("游戏开始！计时已启动...\n");

    while (flag < row * col - mines) {
        // 计算并显示当前游戏时间
        end_time = time(NULL);
        play_time = difftime(end_time, start_time);
        int minutes = (int)play_time / 60;
        int seconds = (int)play_time % 60;

        printf("[游戏时间: %02d:%02d] ", minutes, seconds);
        printf("请输入操作和坐标(0-排查 1-标记/取消标记 行 列): ");

        int operation;
        scanf("%d %d %d", &operation, &i, &j);

        if (i > row || j > col || i < 1 || j < 1) {
            printf("你输入的坐标有误！请重新输入！\n");
            continue;
        }

        if (operation == 0) {  // 排查操作
            if (show[i][j] == MARK) {
                printf("该位置已标记，请先取消标记再排查！\n");
                continue;
            }

            char select = mine[i][j];
            if (select == '1') {
                // 游戏结束，显示最终时间
                end_time = time(NULL);
                play_time = difftime(end_time, start_time);
                int final_minutes = (int)play_time / 60;
                int final_seconds = (int)play_time % 60;

                printf("很遗憾，你踩到雷了！\n");
                printf("游戏时间: %02d:%02d\n", final_minutes, final_seconds);
                DisplayBoard(mine, row, col);
                break;
            }
            else {
                int count = GetMineNum(mine, i, j);

                if (count == 0) {
                    ExpandBlank(mine, show, i, j, row, col, &flag);
                }
                else {
                    show[i][j] = count + '0';
                    flag++;
                }
                DisplayBoard(show, row, col);
            }
        }
        else if (operation == 1) {  // 标记操作
            if (show[i][j] == '*') {
                // 标记为雷
                show[i][j] = MARK;
                marked_mines++;
                printf("已标记位置(%d,%d)为雷，已标记: %d/%d\n", i, j, marked_mines, mines);
            }
            else if (show[i][j] == MARK) {
                // 取消标记
                show[i][j] = '*';
                marked_mines--;
                printf("已取消位置(%d,%d)的标记，已标记: %d/%d\n", i, j, marked_mines, mines);
            }
            else {
                printf("该位置不能标记！\n");
            }
            DisplayBoard(show, row, col);
        }
        else {
            printf("操作类型错误！0-排查，1-标记\n");
        }
    }

    if (flag == row * col - mines) {
        // 游戏胜利，显示最终时间
        end_time = time(NULL);
        play_time = difftime(end_time, start_time);
        int final_minutes = (int)play_time / 60;
        int final_seconds = (int)play_time % 60;

        printf("恭喜你，排雷成功了！\n");
        printf("游戏时间: %02d:%02d\n", final_minutes, final_seconds);
        DisplayBoard(mine, row, col);
    }
}