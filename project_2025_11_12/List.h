#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef int	LTDataType;
typedef struct ListNode {
	LTDataType data;
	struct ListNode* next;
	struct ListNode* prev;
}LTNode;

//节点初始化
void LTInit(LTNode** pphead);
//链表打印
void LTPrint(LTNode* phead);
//链表尾插
void LTPushBack(LTNode* phead, LTDataType x);
//链表头插
void LTPushFront(LTNode* phead, LTDataType x);
//链表尾删
void LTPopBack(LTNode* phead);
//链表头删
void LTPopFront(LTNode* phead);
//在pos位置之后插⼊数据
void LTInsert(LTNode* pos, LTDataType x);
//指定位置查找
LTNode* LTFind(LTNode* phead, LTDataType x);
//删除指定位置节点
void LTErase(LTNode* pos);
//链表销毁
void LTDestroy(LTNode* phead);