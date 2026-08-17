#include <stdio.h>

// 普通递归：递归调用后需要乘以n，因此不是尾递归
//int factorial(int n) {
//    if (n == 0) {
//        return 1;  // 终止条件：0! = 1
//    }
//    else {
//        // 递归调用后还有计算（乘以n），因此不是尾递归
//        return n * factorial(n - 1);
//    }
//}

// 尾递归辅助函数：acc为累加器，保存中间结果
int factorial_tail(int n, int acc) {
    if (n == 0) {
        return acc;  // 终止条件：返回累加的结果
    }
    else {
        // 递归调用是最后一步，且结果直接返回，无后续计算
        return factorial_tail(n - 1, n * acc);
    }
}

// 对外接口：初始化累加器为1（0! = 1）
int factorial(int n) {
    return factorial_tail(n, 1);
}

int fibonacci_tail(int n, int prev, int next){
    if (n == 0) {
        return prev;
    }
    else {
        return fibonacci_tail(n - 1, next, prev + next);
    }
}

int fibonacci(int n) {
	return fibonacci_tail(n, 0, 1);
}

int main() {
    printf("%d", fibonacci(5));
    //printf("5! = %d\n", factorial(5));  // 输出：120
    return 0;
}