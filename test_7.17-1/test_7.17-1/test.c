#define _CRT_SECURE_NO_WARNINGS 1
#include "SList.h"

//创建一个链表并打印链表
void createSList()
{
	//链表是由一个个的结点组成的
	SLTNode* node1 = (SLTNode*)malloc(sizeof(SLTNode));
	node1->data = 1;

	SLTNode* node2 = (SLTNode*)malloc(sizeof(SLTNode));
	node2->data = 2;

	SLTNode* node3 = (SLTNode*)malloc(sizeof(SLTNode));
	node3->data = 3;

	SLTNode* node4 = (SLTNode*)malloc(sizeof(SLTNode));
	node4->data = 4;

	node1->next = node2;
	node2->next = node3;
	node3->next = node4;
	node4->next = NULL;

	//把第一个结点的地址作为参数传递过去
	SLTPrint(node1);
}
void test1()
{
	SLTNode* plist = NULL;
	SLTPushBack(plist, 1);
	SLTPrint(plist);
	SLTPushBack(plist, 2);
	SLTPrint(plist);
	SLTPushBack(plist, 3);
	SLTPrint(plist);
}

int main()
{
	createSList();
	test1();
	//test2();
	//test3();
	//test4();
	return 0;
}