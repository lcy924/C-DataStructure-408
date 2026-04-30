#include "SeqList.h"

// 顺序表功能测试函数
void TestSeqList()
{
	// 1. 创建并初始化顺序表（初始容量为4）
	SeqList sl;
	SeqListInit(&sl, 4);
	printf("=== 顺序表初始化成功 ===\n\n");

	// 2. 测试尾插
	SeqListPushBack(&sl, 10);
	SeqListPushBack(&sl, 20);
	SeqListPushBack(&sl, 30);
	SeqListPushBack(&sl, 40);
	printf("尾插 10 20 30 40：");
	SeqListPrint(&sl);

	// 3. 测试自动扩容（尾插第5个数据，触发2倍扩容）
	SeqListPushBack(&sl, 50);
	printf("尾插 50（触发扩容）：");
	SeqListPrint(&sl);

	// 4. 测试头插
	SeqListPushFront(&sl, 0);
	SeqListPushFront(&sl, -10);
	printf("头插 -10 0：");
	SeqListPrint(&sl);

	// 5. 测试尾删
	SeqListPopBack(&sl);
	printf("尾删一次：");
	SeqListPrint(&sl);

	// 6. 测试头删
	SeqListPopFront(&sl);
	printf("头删一次：");
	SeqListPrint(&sl);

	// 7. 测试查找功能
	int pos = SeqListFind(&sl, 30);
	if (pos != -1)
	{
		printf("元素 30 找到，下标为：%d\n", pos);
	}
	else
	{
		printf("元素 30 未找到\n");
	}

	// 8. 测试指定位置插入（在下标2插入 999）
	SeqListInsert(&sl, 2, 999);
	printf("在下标2插入 999：");
	SeqListPrint(&sl);

	// 9. 测试指定位置删除（删除下标2的元素）
	SeqListErase(&sl, 2);
	printf("删除下标2的元素：");
	SeqListPrint(&sl);

	// 10. 销毁顺序表（释放内存）
	SeqListDestroy(&sl);
	printf("\n=== 顺序表销毁成功，内存释放完毕 ===");
}

// 主函数
int main()
{
	// 调用测试函数
	TestSeqList();
	return 0;
}