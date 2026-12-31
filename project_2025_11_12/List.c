#include "List.h"

//节点初始化
LTNode* LTBuyNode(LTDataType x) {
	LTNode* node = (LTNode*)malloc(sizeof(LTNode));
	if (node == NULL) {
		perror("malloc failed");
		exit(1);
	}
	else {
		node->data = x;
		node->next = node;
		node->prev = node;
	}
	return node;
}

//链表初始化
void LTInit(LTNode** pphead) {
	*pphead = LTBuyNode(-1);
}

//链表打印
void LTPrint(LTNode* phead) {
	assert(phead);
	LTNode* p = phead->next;
	while (p!= phead) {
		printf("%d->", p->data);
		p = p->next;
	}
	printf("NULL\n");
}

//链表尾插
void LTPushBack(LTNode* phead, LTDataType x) {
	assert(phead);
	LTNode* newnode = LTBuyNode(x);
	newnode->prev = phead->prev;
	newnode->next = phead;
	phead->prev->next = newnode;
	phead->prev = newnode;
}

//链表头插
void LTPushFront(LTNode* phead, LTDataType x) {
	assert(phead);
	LTNode* newnode = LTBuyNode(x);
	newnode->next = phead->next;
	newnode->prev = phead;
	phead->next->prev = newnode;
	phead->next = newnode;
}

//链表尾删
void LTPopBack(LTNode* phead) {
	assert(phead && phead->next != phead);
	LTNode* p = phead->prev;
	p->prev->next = phead;
	phead->prev = p->prev;
	free(p);
	p = NULL;
}

//链表头删
void LTPopFront(LTNode* phead) {
	assert(phead && phead->next != phead);
	LTNode* p = phead->next;
	p->next->prev = phead;
	phead->next = p->next;
	free(p);
	p = NULL;
}

//指定位置查找
LTNode* LTFind(LTNode* phead, LTDataType x) {
	LTNode* pcur = phead->next;
	while (pcur != phead) {
		if (pcur->data == x) {
			return pcur;
		}
		pcur = pcur->next;
	}
	return NULL;
}

//在pos位置之后插⼊数据
void LTInsert(LTNode* pos, LTDataType x) {
	assert(pos);
	LTNode* newnode = LTBuyNode(x);
	newnode->next = pos->next;
	newnode->prev = pos;
	pos->next->prev = newnode;
	pos->next = newnode;
}

//删除指定位置的数据
void LTErase(LTNode* pos) {
	assert(pos);
	pos->prev->next = pos->next;
	pos->next->prev = pos->prev;
	free(pos);
	pos = NULL;
}

//链表销毁
void LTDestroy(LTNode* phead) {
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead) {
		LTNode* pnext = pcur->next;
		free(pcur);
		pcur = NULL;
	}
	free(phead);
	phead = NULL;
}