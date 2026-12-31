#include "List.h"

void ListTest01() {
	LTNode* plist = NULL;
	LTInit(&plist);
	
	LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);
	LTPushBack(plist, 5);
	LTPrint(plist);

	LTPushFront(plist, 0);
	LTPushFront(plist, -1);
	LTPushFront(plist, -2);
	LTPushFront(plist, -3);
	LTPushFront(plist, -4);
	LTPrint(plist);

	LTPopBack(plist);
	LTPopBack(plist);
	LTPopBack(plist);
	LTPrint(plist);
	
	LTPopFront(plist);
	LTPopFront(plist);
	LTPopFront(plist);
	LTPrint(plist);

	LTNode* find = LTFind(plist, 2);
	LTInsert(find, 100);
	LTPrint(plist);

	find = LTFind(plist, 0);
	LTErase(find);
	LTPrint(plist);

	LTDestory(&plist);
	plist = NULL;
}

int main() {
	ListTest01();
	return 0;
}