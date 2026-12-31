#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//ÆÕÍ¨µÝ¹éº¯Êý
//int frog(int n) {
//	if (n == 1) return 1;
//	if (n == 2) return 2;
//	return frog(n - 1) + frog(n - 2);
//}

//Î²µÝ¹éº¯Êý
int frog_tail(int n, int prev, int next) {
	if (n == 0) return prev;
	else return frog_tail(n - 1, next, prev + next);
}

int frog(int n) {
	return frog_tail(n, 1, 1);
}

int main() {
    //µÝ¹é
    //int n = 0;//Î»Êý
    //int f1 = 1, f2 = 1;
    //scanf("%d", &n);
    //if (n <= 2)
    //    printf("1");
    //else
    //    for (int i = 2; i < n; i++)
    //    {
    //        int k = f2;
    //        f2 = f1 + f2;
    //        f1 = k;
    //    }
    //printf("%d\n", f2);
    //return 0;
	int n = 0;
	scanf("%d", &n);
	printf("%d\n", frog(n));
	return 0;
}