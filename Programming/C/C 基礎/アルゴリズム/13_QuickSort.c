#include <stdio.h>

void quick_sort(int[], int, int); //선언
int  partition(int[], int, int);
void swap(int*, int*);

int main() {
	int data[] = { 20, 18, 50, 40, 9, 19, 5, 25 };
	int length = sizeof(data) / sizeof(data[0]);

	printf("정렬 전 : ");
	for (int i = 0; i < length; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");

	quick_sort(data, 0, length - 1); //호출

	printf("정렬 후 : ");
	for (int i = 0; i < length; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");

	return 0;
}

//정의
void quick_sort(int data[], int left, int right) {
	if (left < right) {
		int index = partition(data, left, right); //호출

		quick_sort(data, left, index - 1);
		quick_sort(data, index + 1, right);
	}
}

//정의
int  partition(int data[], int left, int right) {
	int first = left++;
	int pivot = data[first];

	while (left <= right) {
		while (data[left] <= pivot && left < right) {
			left++;
		}
		while (data[right] > pivot && left <= right) {
			right--;
		}
		if (left < right) {
			swap(&data[left], &data[right]);
		}
		else {
			break;
		}
	}
	swap(&data[first], &data[right]);

	return right;
}

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
