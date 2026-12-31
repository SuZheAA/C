#include "SeqList.h"

//void SLTest01() {
//    SL sl;
//    SLInit(&sl);
//    SLPushBack(&sl, 1);
//    SLPushBack(&sl, 2);
//    SLPushBack(&sl, 3);
//    SLPushBack(&sl, 4);
//    SLPushBack(&sl, 5);
//    SLPrint(&sl);
//
//    SLPushFront(&sl, 0);
//    SLPushFront(&sl, -1);
//    SLPushFront(&sl, -2);
//    SLPushFront(&sl, -3);
//    SLPushFront(&sl, -4);
//    SLPrint(&sl);
//
//    SLPopBack(&sl);
//    SLPopBack(&sl);
//    SLPrint(&sl);
//
//    SLPopFront(&sl);
//    SLPopFront(&sl);
//    SLPrint(&sl);
//    
//    SLDestroy(&sl);
//}

//void SLTest02() {
//    SL sl;
//    SLInit(&sl);
//    SLPushBack(&sl, 1);
//    SLPushBack(&sl, 2);
//    SLPushBack(&sl, 3);
//    SLPushBack(&sl, 4);
//    SLPushBack(&sl, 5);
//    SLPrint(&sl);
//
//	SLInsert(&sl, 2, 100);
//	SLPrint(&sl);
//    SLInsert(&sl, 0, 200);
//	SLPrint(&sl);
//
//    SLErase(&sl, 0);
//	SLPrint(&sl);
//    SLErase(&sl, 2);
//	SLPrint(&sl);
//
//    printf("%d\n", SLFind(&sl, 3));
//    printf("%d\n", SLFind(&sl, 100));
//}

void menu()
{
	printf("******************通讯录******************\n");
	printf("*******1.增加联系人   2.删除联系人********\n");
	printf("*******3.修改联系人   4.查找联系人********\n");
	printf("*******5.展示联系人   0.   退出  *********\n");
	printf("******************************************\n");
}

int main() {
    //SLTest01();
	//SLTest02();
	int op = -1;
	Contact con;
	ContactInit(&con);

	do {
		menu();
		printf("请选择您的操作：\n");
		scanf("%d", &op);

		//要根据对应的op执行不同的操作
		switch (op)
		{
		case 1:
			ContactAdd(&con);
			break;
		case 2:
			ContactDel(&con);
			break;
		case 3:
			ContactModify(&con);
			break;
		case 4:
			ContactFind(&con);
			break;
		case 5:
			ContactShow(&con);
			break;
		case 0:
			printf("退出通讯录....\n");
			break;
		default:
			printf("输入错误，请重新选择您的操作！\n");
			break;
		}
	} while (op != 0);

	ContactDesTroy(&con);
    return 0;
}