#include "SeqList.h"

// 顺序表初始化
void SeqListInit(SeqList* ps, int capacity) {
	assert(ps);
	assert(capacity > 0);
	ps->capacity = capacity;
	ps->size = 0;
	SLDataType* tmp = malloc(sizeof(SLDataType) * capacity);
	if (tmp == NULL) {
		perror("malloc");
		return;
	}
	ps->array = tmp;
}

// 顺序表销毁
void SeqListDestroy(SeqList* ps) {
	assert(ps);
	free(ps->array);
	ps->array = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

// 顺序表打印
void SeqListPrint(SeqList* ps) {
	assert(ps);
	for (int i = 0; i < ps->size; i++) {
		printf("%d ", ps->array[i]);
	}
	printf("\n");
}

// 检查空间，如果满了，进行增容
void CheckCapacity(SeqList* ps) {
	assert(ps);
	if (ps->size == ps->capacity) {
	   int newcapacity = ps->capacity * 2;
		SLDataType* tmp = (SLDataType*)realloc(ps->array,newcapacity * sizeof(SLDataType));
		if (tmp == NULL) {
			perror("realloc");
			return;
		}
		ps->array = tmp;
		ps->capacity = newcapacity;
	}
}

// 顺序表尾插
void SeqListPushBack(SeqList* ps, SLDataType x) {
	assert(ps);
	CheckCapacity(ps);
	ps->array[ps->size] = x;
	ps->size++;
}

// 顺序表尾删
void SeqListPopBack(SeqList* ps) {
	assert(ps);
	assert(ps->size > 0);
	ps->size--;
}

// 顺序表头插
void SeqListPushFront(SeqList* ps, SLDataType x) {
	assert(ps);
	CheckCapacity(ps);
	for (int i = ps->size - 1; i >= 0; i--) {
		ps->array[i + 1] = ps->array[i];
	}
	ps->array[0] = x;
	ps->size++;
}

// 顺序表头删
void SeqListPopFront(SeqList* ps) {
	assert(ps);
	assert(ps->size > 0);
	for (int i = 0; i + 1 < ps->size; i++) {
		ps->array[i] = ps->array[i+1];
	}
	ps->size--;
}

// 顺序表查找
int SeqListFind(SeqList* ps, SLDataType x) {
	assert(ps);
	for (int i = 0; i < ps->size; i++) {
		if (ps->array[i] == x) {
			return i;
		}
	}
	return -1;
}

// 顺序表在pos位置插入x
void SeqListInsert(SeqList* ps, int pos, SLDataType x) {
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	CheckCapacity(ps);
	if (pos == 0) {
		SeqListPushFront(ps, x);
	}
	else if(pos == ps->size)
	{
		SeqListPushBack(ps, x);
	}
	else {
		for (int i = ps->size; i > pos; i--) {
			ps->array[i] = ps->array[i - 1];
		}
		ps->array[pos] = x;
		ps->size++;
	}

}


// 顺序表删除pos位置的值
void SeqListErase(SeqList* ps, int pos) {
	assert(ps);
	assert(pos >= 0 && pos < ps->size);
	if (pos == 0) {
		SeqListPopFront(ps);
	}
	else if (pos == ps->size - 1) {
		SeqListPopBack(ps);
	}
	else {
		for (int i = pos; i+1 < ps->size; i++) {
			ps->array[i] = ps->array[i + 1];
		}
		ps->size--;
	}
}