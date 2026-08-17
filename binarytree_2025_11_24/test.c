#include "Heap.h"

void TestHeap01() {
	int a[] = { 4,2,7,5,6,1,3,8,9 };
	HP hp;
	HPInit(&hp);
	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++) {
		HPPush(&hp, a[i]);
	}
	while (!HPEmpty(&hp)) {
		printf("%d ", HPTop(&hp));
		HPPop(&hp);
	}
}

int main() {
	TestHeap01();
	return 0;
}