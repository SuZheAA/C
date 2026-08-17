#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <errno.h>
#include "Contact.h"

//定义顺序表结构

#define N 100

//静态顺序表
//struct SeqList
//{
//	int arr[N]; //定长数组
//	int size; //空间大小
//};


//typedef int SLDataType;
typedef peoInfo SLDataType;

//动态顺序表
typedef struct SeqList
{
	SLDataType* arr;
	int size;//有效数据的个数
	int capacity;//空间大小
}SL;

//初始化顺序表
void SLInit(SL* ps);
//销毁顺序表
void SLDestroy(SL* ps);
//检测顺序表空间
void SLCheckCapacity(SL* ps);
//顺序表元素打印
void SLPrint(SL* ps);
//顺序表尾部插入
void SLPushBack(SL * ps, SLDataType x);
//顺序表尾部删除
void SLPopBack(SL * ps);
//顺序表头部插⼊
void SLPushFront(SL * ps, SLDataType x);
//顺序表头部删除
void SLPopFront(SL * ps);
//指定位置之前插⼊数据
void SLInsert(SL * ps, int pos, SLDataType x);
//指定位置删除数据
void SLErase(SL* ps, int pos);
//查找元素位置
int SLFind(SL* ps, SLDataType x);