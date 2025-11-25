#include"Sort.h"

void PrintArray(int* a, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}

void Swap(int* a, int* b) {
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void AdjustDown(int* a, int n, int parent)
{
	// 先假设左孩子小
	int child = parent * 2 + 1;

	while (child < n)  // child >= n说明孩子不存在，调整到叶子了
	{
		// 找出小的那个孩子
		if (child + 1 < n && a[child + 1] > a[child])
		{
			++child;
		}

		if (a[child] > a[parent])
		{
			Swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
		{
			break;
		}
	}
}

void HeapSort(int* a, int n)
{
	// 向下调整建堆 O(N)
	for (int i = (n - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(a, n, i);
	}

	// O(N*logN)
	int end = n - 1;
	while (end > 0)
	{
		Swap(&a[0], &a[end]);
		AdjustDown(a, end, 0);
		--end;
	}
}

void InsertSort(int* a, int n) {
	for (int i = 0; i < n - 1; i++) {
		int end = i;
		// [0,end]是有序的，end+1位置的值插入到[0,end]中，保持有序
		int tmp = a[end + 1];
		while (end >= 0) {
			if (tmp < a[end]) {
				a[end + 1] = a[end];
				--end;
			}
			else {
				break;
			}
		}
		a[end + 1] = tmp;
	}
}


void BubbleSort(int* a, int n) {
	for (int j = 0; j < n; j++) {
		int flag = 0;
		for (int i = 1; i < n - j; i++) {
			if (a[i - 1] > a[i]) {
				Swap(&a[i - 1], &a[i]);
				flag = 1;
			}
		}
		if (flag == 0) {
			break;
		}
	}
}

void ShellSort(int* a, int n) {
	int gap = n;
	while (gap > 1) {
		gap = gap / 3 + 1;
		// +1可以保证最后一次gap一定是1
		// gap>1时是预排序，gap==1时是直接插入排序
		for (int i = 0; i < n - gap; ++i) {
			int end = i;
			int tmp = a[end + gap];
			while (end >= 0) {
				if (tmp < a[end]) {
					a[end + gap] = a[end];
					end -= gap;
				}
				else {
					break;
				}
			}
			a[end + gap] = tmp;
		}
	}
}

void SelectSort(int* a, int n) {
	int begin = 0, end = n - 1;
	while (begin < end) {
		int mini = begin, maxi = begin;
		for (int i = begin + 1; i <= end; i++) {
			if (a[i] > a[maxi]) {
				maxi = i;
			}

			if (a[i] < a[mini]) {
				mini = i;
			}
		}
		Swap(&a[begin], &a[mini]);
		if (begin == maxi) {
			maxi = mini;
		}
		Swap(&a[end], &a[maxi]);
		++begin;
		--end;
	}
}

//void QuickSort(int* a, int left, int right) {
//	if (left >= right) {
//		return;
//	}
//	
//	int keyi = left;
//	int begin = left, end = right;
//	while (begin < end) {
//		while (begin < end && a[end] >= a[keyi]) {
//			--end;
//		}
//		while (begin < end && a[begin] <= a[keyi]) {
//			++begin;
//		}
//		Swap(&a[begin], &a[end]);
//	}
//	
//	Swap(&a[keyi], &a[begin]);
//	keyi = begin;
//
//	QuickSort(a, left, keyi - 1);
//	QuickSort(a, keyi + 1, right);
//} 

// 避免有序情况下效率退化：
// 1.随机选key
// 2.三数取中：最左边最右边中间三个值选不是最大也不是最小的值
// 选出key之后和最左边的数交换

int GetMidi(int* a, int left, int right) {
	int midi = (left + right) / 2;
	if (a[left] < a[midi]) {
		if (a[midi] < a[right]) {
			return midi;
		}
		else if (a[left] < a[right]) {
			return right;
		}
		else {
			return left;
		}
	}
	else { // a[left] > a[midi]
		if (a[midi] > a[right]) {
			return midi;
		}
		else if (a[left] < a[right]) {
			return left;
		}
		else {
			return right;
		}
	}
}

//void QuickSort(int* a, int left, int right) {
//	if (left >= right) {
//		return;
//	}
//
//	// 三数取中
//	int midi = GetMidi(a, left, right);
//	Swap(&a[midi], &a[left]);
//
//	int keyi = left;
//	int begin = left, end = right;
//	while (begin < end) {
//		while (begin < end && a[end] >= a[keyi]) {
//			--end;
//		}
//		while (begin < end && a[begin] <= a[keyi]) {
//			++begin;
//		}
//		Swap(&a[begin], &a[end]);
//	}
//
//	Swap(&a[keyi], &a[begin]);
//	keyi = begin;
//
//	QuickSort(a, left, keyi - 1);
//	QuickSort(a, keyi + 1, right);
//}

// 小区间优化：区间较小时使用插入排序，减少递归次数

// hoare版本的单趟
int PartSort1(int* a, int left, int right) {
	// 三数取中
	int midi = GetMidi(a, left, right);
	Swap(&a[midi], &a[left]);

	int keyi = left;
	int begin = left, end = right;
	while (begin < end) {
		while (begin < end && a[end] >= a[keyi]) {
			--end;
		}
		while (begin < end && a[begin] <= a[keyi]) {
			++begin;
		}
		Swap(&a[begin], &a[end]);
		return begin;
	}

	Swap(&a[keyi], &a[begin]);
}

// 前后指针法单趟
int PartSort2(int* a, int left, int right) {
	// 三数取中
	int midi = GetMidi(a, left, right);
	Swap(&a[midi], &a[left]);

	int keyi = left;
	int prev = left;
	int cur = prev + 1;

	// 继续
	while (cur <= right) {
		if (a[cur] < a[keyi] && ++prev != cur) {
			Swap(&a[prev], &a[cur]);
		}
		cur++;
	}

	Swap(&a[keyi], &a[prev]);
	return prev;
}

void QuickSort(int* a, int left, int right) {
	if (left >= right) {
		return;
	}

	if (right - left + 1 < 10) {
		InsertSort(a + left, right - left + 1);
	}
	else {

		//int keyi = PartSort1(a, left, right);
		int keyi = PartSort2(a, left, right);

		QuickSort(a, left, keyi - 1);
		QuickSort(a, keyi + 1, right);
	}
}

// 在深度太深的情况下递归会有栈溢出的风险

#include"stack.h"

// 快速排序非递归
void QuickSortNonR(int* a, int left, int right) {
	ST st;
	STInit(&st);

	STPush(&st, right);
	STPush(&st, left);

	// 栈不为空就继续，栈为空就结束
	// 循环每走一次，相当于一次递归
	while (!STEmpty(&st)) {
		int begin = STTop(&st);
		STPop(&st);
		int end = STTop(&st);
		STPop(&st);

		int keyi = PartSort2(a, begin, end);
		// [begin, keyi-1] keyi [keyi+1, end]
		// 先入右再入左
		if (keyi + 1 < end) {
			STPush(&st, end);
			STPush(&st, keyi + 1);
		}
		if (begin < keyi - 1) {
			STPush(&st, keyi - 1);
			STPush(&st, begin);
		}
	}

	STDestroy(&st);
}


// 归并排序
void _MergeSort(int* a, int* tmp, int begin, int end) {
	if (begin == end) {
		return;
	}
	
	int mid = (begin + end) / 2;
	// [begin,mid] [mid+1,end] 两个区间有序就可以进行归并
	_MergeSort(a, tmp, begin, mid);
	_MergeSort(a, tmp, mid + 1, end);

	// 归并
	int begin1 = begin, end1 = mid;
	int begin2 = mid + 1, end2 = end;

	int i = begin;
	while (begin1<=end1 && begin2<=end2) {
		if (a[begin1] < a[begin2]) {
			tmp[i++] = a[begin1++];
		}
		else {
			tmp[i++] = a[begin2++];
		}
	}

	while (begin1 <= end1) {
		tmp[i++] = a[begin1++];
	}
	while (begin2 <= end2){
		tmp[i++] = a[begin2++];
	}

	memcpy(a + begin, tmp + begin, (end - begin + 1) * sizeof(int));
}

void MergeSort(int* a, int n) {
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL) {
		perror("malloc fail");
		return;
	}

	_MergeSort(a, tmp, 0, n - 1);

	free(tmp);
	tmp = NULL;
}

//// 归并排序非递归
//// 只能排序2^n个数据，否则存在越界风险
//void MergeSortNonR(int* a, int n) {
//	int* tmp = (int*)malloc(sizeof(int) * n);
//	if (tmp == NULL) {
//		perror("malloc fail");
//		return;
//	}
//
//	// gap每组归并数据的数据个数
//	int gap = 1;
//	while (gap < n) {
//		// i 控制每组归并的起始位置
//		for (int i = 0; i < n; i += 2 * gap) {
//			// [begin1,end1][begin2,end2]
//			int begin1 = i, end1 = i + gap - 1;
//			int begin2 = i + gap, end2 = i + 2 * gap - 1;
//
//			int j = i;
//			while (begin1 <= end1 && begin2 <= end2) {
//				if (a[begin1] < a[begin2]) {
//					tmp[j++] = a[begin1++];
//				}
//				else {
//					tmp[j++] = a[begin2++];
//				}
//			}
//
//			while (begin1 <= end1) {
//				tmp[j++] = a[begin1++];
//			}
//			while (begin2 <= end2) {
//				tmp[j++] = a[begin2++];
//			}
//
//			memcpy(a + i, tmp + i, sizeof(int) * (end2 - i + 1));
//		}
//		gap *= 2;
//	}
//	
//
//	free(tmp);
//	tmp = NULL;
//}

void MergeSortNonR(int* a, int n) {
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL) {
		perror("malloc fail");
		return;
	}

	// gap每组归并数据的数据个数
	int gap = 1;
	while (gap < n) {
		// i 控制每组归并的起始位置
		for (int i = 0; i < n; i += 2 * gap) {
			// [begin1,end1][begin2,end2]
			int begin1 = i, end1 = i + gap - 1;
			int begin2 = i + gap, end2 = i + 2 * gap - 1;

			// 第二组越界(不存在)，这组不需要归并
			if (begin2 >= n) {
				break;
			}

			// begin2没越界但end2越界，修正end2继续归并
			if (end2 >= n) {
				end2 = n - 1;
			}

			int j = i;
			while (begin1 <= end1 && begin2 <= end2) {
				if (a[begin1] < a[begin2]) {
					tmp[j++] = a[begin1++];
				}
				else {
					tmp[j++] = a[begin2++];
				}
			}

			while (begin1 <= end1) {
				tmp[j++] = a[begin1++];
			}
			while (begin2 <= end2) {
				tmp[j++] = a[begin2++];
			}

			// 归并一组拷贝一次。如果全部归并完成再整体拷贝，会丢失数据
			memcpy(a + i, tmp + i, sizeof(int) * (end2 - i + 1));
		}
		gap *= 2;
	}


	free(tmp);
	tmp = NULL;
}

// 计数排序(非比较排序)：统计数据出现的个数
// 只适合整数、范围集中的
void CountSort(int* a, int n) {
	int min = a[0], max = a[0];
	for (int i = 1; i < n; i++) {
		if (a[i] < min) {
			min = a[i];
		}
		if (a[i] > max) {
			max = a[i];
		}
	}

	int range = max - min + 1;
	int* count = (int*)calloc(range, sizeof(int));
	if (count == NULL) {
		perror("calloc fail");
		return;
	}

	// 统计次数
	for (int i = 0; i < n; i++) {
		count[a[i] - min]++;
	}

	// 排序：利用在count数组的自然序号排序
	int j = 0;
	for (int i = 0; i < range; i++) {
		while (count[i]--) {
			a[j++] = i + min;
		}
	}

	free(count);
}