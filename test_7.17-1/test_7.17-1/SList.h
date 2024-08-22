#pragma once
#include <stdio.h>
#include <stdlib.h>

typedef int SLTDataType;//方便后面一键替换

//定义链表(结点)的结构
typedef struct SListNode
{
	SLTDataType data;
	struct SListNode* next;
}SLTNode;

//打印链表
void SLPrint(SLTNode* phead);

//插入数据
void SLTPushBack(SLTNode* phead, SLTDataType x);//尾插
void SLTPushFront(SLTNode* phead, SLTDataType x);//头插