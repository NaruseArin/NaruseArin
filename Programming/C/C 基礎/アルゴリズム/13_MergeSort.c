#include <stdio.h>
#include <stdlib.h>

void merge_sort(int[], int, int);
void merge(int[], int, int, int);

int main() {
	int data[] = { 20, 18, 50, 40, 9, 19, 5, 25 };
	int length = sizeof(data) / sizeof(data[0]);

	printf("정렬 전 : ");
	for (int i = 0; i < length; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");

	merge_sort(data, 0, length - 1); //호출

	printf("정렬 후 : ");
	for (int i = 0; i < length; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");

	return 0;
}

void merge_sort(int data[], int start, int end) {
	int middle;

	if (end - start < 1) return;

	middle = (start + end) / 2;
	merge_sort(data, start, middle);
	merge_sort(data, middle + 1, end);

	merge(data, start, middle, end);
}

void merge(int data[], int start, int middle, int end) {
	int i;
	int left = start;
	int right = middle + 1;
	int dest = 0;

	// 정렬 결과를 보관하기 위한 임시 배열의 메모리를 할당
	int* destination = (int *) malloc(sizeof(int) * (end - start + 1));

	// 왼쪽과 오른쪽을 비교해가면서 작은 데이터 순으로 옮긴다.
	while (left <= middle && right <= end) { 
		if (data[left] < data[right]) {
			destination[dest++] = data[left++];
		} else {
			destination[dest++] = data[right++];
		}
	}

	while (left <= middle) { // 남아있는 왼쪽 데이터를 옮긴다.
		destination[dest++] = data[left++];
	}

	while (right <= end) { // 남아있는 오른쪽 데이터를 옮긴다.
		destination[dest++] = data[right++];
	}

	// 정렬 결과를 보관하기 위한 임시 배열의 메모리를 반납한다.
	dest = 0;
	for (i = start; i <= end; i++) {
		data[i] = destination[dest++];
	}
	free(destination);
}